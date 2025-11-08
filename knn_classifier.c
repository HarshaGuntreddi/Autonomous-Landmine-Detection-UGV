#include "knn_classifier.h"
#include <math.h>

/* tiny embedded-style KNN:
   points hardcoded from offline training (see knn_train.py)
   this is just a sketch, no dynamic allocation */

typedef struct {
    float peak, decay, energy;
    int label; /* 1 mine, 0 non-mine */
} sample_t;

/* a few toy centroids */
static const sample_t TRAIN[] = {
    {0.05f, 0.05f, 0.05f, 0},
    {0.10f, 0.08f, 0.09f, 0},
    {0.85f, 0.82f, 0.90f, 1},
    {0.92f, 0.88f, 0.95f, 1},
};

#define K 3

static float dist2(const pi_features_t *f, const sample_t *s)
{
    float dp = f->peak - s->peak;
    float dd = f->decay - s->decay;
    float de = f->energy - s->energy;
    return dp*dp + dd*dd + de*de;
}

float knn_predict_mine_score(const pi_features_t *f)
{
    float best[K];
    int lbl[K];
    for (int i=0;i<K;i++){best[i]=1e9f;lbl[i]=0;}

    for (int i=0;i<(int)(sizeof(TRAIN)/sizeof(TRAIN[0]));i++) {
        float d = dist2(f, &TRAIN[i]);
        for (int j=0;j<K;j++) {
            if (d < best[j]) {
                for (int k=K-1;k>j;k--) {
                    best[k] = best[k-1];
                    lbl[k] = lbl[k-1];
                }
                best[j] = d;
                lbl[j] = TRAIN[i].label;
                break;
            }
        }
    }

    int sum = 0;
    for (int i=0;i<K;i++) sum += lbl[i];
    return (float)sum / (float)K;
}
