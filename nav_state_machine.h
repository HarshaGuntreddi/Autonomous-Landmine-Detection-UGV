#pragma once
#include "ugv_types.h"
#include "sensor_pulse_induction.h"

/* states:
   SEARCH: follow coverage path
   SUSPECT_SEEN: stop, back off, dwell confirm
   MARKED: store mine location, skip cell */

typedef enum {
    NAV_SEARCH = 0,
    NAV_SUSPECT_SEEN = 1,
    NAV_MARKED = 2
} nav_state_t;

typedef struct {
    nav_state_t state;
    point2d_t pose;
    int path_index;
} nav_ctx_t;

void nav_init(nav_ctx_t *ctx);
void nav_step(nav_ctx_t *ctx,
              const point2d_t *path, int path_len,
              float mine_score,
              int *out_mark_mine,
              point2d_t *out_mark_pos);
