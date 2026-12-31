// Copyright 2024 Santosh Kumar (@santosh)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define MOUSEKEY_MOVE_DELTA 5        // Default is 8
#define MOUSEKEY_MAX_SPEED 4        // Default is 10
#define MOUSEKEY_TIME_TO_MAX 30      // Default is 30
#define MOUSEKEY_INTERVAL 16

// Flash size optimizations (NO_DEBUG/NO_PRINT already set when CONSOLE_ENABLE=no)
#define LAYER_STATE_8BIT
#define NO_ACTION_ONESHOT

// WS2812 + ATmega32U4 split stability (prevent 5V sag & soft_serial corruption)
#define RGBLIGHT_DEFAULT_VAL 70
#define RGBLIGHT_DEFAULT_MODE RGBLIGHT_MODE_STATIC_GRADIENT
#define RGBLIGHT_VAL_STEP 10