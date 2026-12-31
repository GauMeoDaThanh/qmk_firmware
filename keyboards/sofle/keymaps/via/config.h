// Copyright 2024 Santosh Kumar (@santosh)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define MOUSEKEY_MOVE_DELTA 5        // Default is 8
#define MOUSEKEY_MAX_SPEED 4        // Default is 10
#define MOUSEKEY_TIME_TO_MAX 30      // Default is 30
#define MOUSEKEY_INTERVAL 16

// Flash size optimizations
#define LAYER_STATE_8BIT
#define NO_ACTION_ONESHOT
#define NO_DEBUG
#define NO_PRINT