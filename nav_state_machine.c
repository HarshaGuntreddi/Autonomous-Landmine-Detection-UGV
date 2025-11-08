#include "nav_state_machine.h"
#include "confirm_dwell.h"
#include "safety_radius.h"

void nav_init(nav_ctx_t *ctx)
{
    ctx->state = NAV_SEARCH;
    ctx->pose.x = 0;
    ctx->pose.y = 0;
    ctx->path_index = 0;
    confirm_dwell_reset();
}

void nav_step(nav_ctx_t *ctx,
              const point2d_t *path, int path_len,
              float mine_score,
              int *out_mark_mine,
              point2d_t *out_mark_pos)
{
    *out_mark_mine = 0;

    switch (ctx->state) {
        case NAV_SEARCH: {
            if (mine_score > 0.6f) {
                ctx->state = NAV_SUSPECT_SEEN;
                confirm_dwell_reset();
            } else {
                if (ctx->path_index < path_len) {
                    ctx->pose = path[ctx->path_index++];
                }
            }
        } break;

        case NAV_SUSPECT_SEEN: {
            int confirmed = confirm_dwell_update(mine_score);
            if (confirmed) {
                ctx->state = NAV_MARKED;
                *out_mark_mine = 1;
                *out_mark_pos = ctx->pose;
            }
        } break;

        case NAV_MARKED: {
            ctx->state = NAV_SEARCH;
        } break;
    }
}
