#pragma once

#include "sensor_pulse_induction.h"

#ifdef __cplusplus
extern "C" {
#endif

/* return probability-like score [0,1] for "mine" */
float knn_predict_mine_score(const pi_features_t *f);

#ifdef __cplusplus
}
#endif
