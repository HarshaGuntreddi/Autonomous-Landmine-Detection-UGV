#pragma once
#include "ugv_types.h"

/* generate simple lawnmower path for rectangular area */
int coverage_generate_path(float width, float height, float step,
                           point2d_t *out, int max_pts, int *out_count);
