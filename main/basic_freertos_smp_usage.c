/*
 * SPDX-FileCopyrightText: 2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Unlicense OR CC0-1.0
 */

#include "esp_console.h"
#include "basic_freertos_smp_usage.h"
#include "sdkconfig.h"


void app_main(void)
{
    comp_creating_task_entry_func(0, NULL);
}
