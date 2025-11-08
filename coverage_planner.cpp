#include "coverage_planner.h"

int coverage_generate_path(float width, float height, float step,
                           point2d_t *out, int max_pts, int *out_count)
{
    int idx = 0;
    int dir = 1;

    for (float y = 0.0f; y <= height && idx < max_pts; y += step) {
        if (dir > 0) {
            for (float x = 0.0f; x <= width && idx < max_pts; x += step) {
                out[idx++] = {x,y};
            }
        } else {
            for (float x = width; x >= 0.0f && idx < max_pts; x -= step) {
                out[idx++] = {x,y};
            }
        }
        dir = -dir;
    }

    if (out_count) *out_count = idx;
    return 0;
}
