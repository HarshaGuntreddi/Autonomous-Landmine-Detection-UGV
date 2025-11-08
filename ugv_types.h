#pragma once

typedef struct {
    float x;
    float y;
} point2d_t;

typedef struct {
    float v_left;
    float v_right;
} wheel_cmd_t;

typedef enum {
    CELL_FREE = 0,
    CELL_SUSPECT = 1,
    CELL_CONFIRMED = 2
} cell_state_t;
