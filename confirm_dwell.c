#include "confirm_dwell.h"

static int streak = 0;
static const float THRESH = 0.7f;
static const int N_REQ = 5;

int confirm_dwell_update(float mine_score)
{
    if (mine_score >= THRESH) streak++;
    else if (mine_score < 0.4f) streak = 0;

    if (streak >= N_REQ) {
        streak = 0;
        return 1;
    }
    return 0;
}

void confirm_dwell_reset(void)
{
    streak = 0;
}
