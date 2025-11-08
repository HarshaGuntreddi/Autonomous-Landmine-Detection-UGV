/* tiny loop to show wiring:
   - generate coverage
   - sample pulse induction
   - run knn
   - state machine decides where to go
   this is not hardware-ready, just logic glue
*/

#include <stdio.h>
#include "coverage_planner.h"
#include "sensor_pulse_induction.h"
#include "knn_classifier.h"
#include "nav_state_machine.h"

#define MAX_PATH 2048

int main(void)
{
    point2d_t path[MAX_PATH];
    int path_len = 0;

    coverage_generate_path(10.0f, 5.0f, 0.5f, path, MAX_PATH, &path_len);
    pi_sensor_init();

    nav_ctx_t nav;
    nav_init(&nav);

    for (int step = 0; step < path_len; ++step) {
        pi_features_t f;
        pi_sensor_sample(&f);
        float score = knn_predict_mine_score(&f);

        int mark = 0;
        point2d_t mark_pos = {0};

        nav_step(&nav, path, path_len, score, &mark, &mark_pos);

        if (mark) {
            printf("MARK mine at (%.2f, %.2f) score=%.2f
",
                   mark_pos.x, mark_pos.y, score);
        }
    }

    return 0;
}
