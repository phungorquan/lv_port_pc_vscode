/**
 * @file main.c
 *
 */

/*********************
 *      INCLUDES
 *********************/

#ifndef _DEFAULT_SOURCE
  #define _DEFAULT_SOURCE /* needed for usleep() */
#endif

#include <stdlib.h>
#include <stdio.h>
#ifdef _MSC_VER
  #include <Windows.h>
#else
  #include <unistd.h>
  #include <pthread.h>
#endif
#include "lvgl/lvgl.h"
#include "lvgl/examples/lv_examples.h"
#include "lvgl/demos/lv_demos.h"
#include <SDL.h>

#include "hal/hal.h"

/***
 *
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 *
 */

#include "controls/buttontype1.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

#if LV_USE_OS != LV_OS_FREERTOS

static bool is_dimension_visible = false;

void boundary_dimensions(lv_obj_t* obj, lv_color_t color)
{
  if(!is_dimension_visible)
    return;

  lv_obj_update_layout(obj); // Sometimes need to force update layout
  lv_obj_t * rect = lv_obj_create(obj);
  lv_obj_set_style_bg_color(rect, color, LV_PART_MAIN);
  lv_obj_set_style_bg_opa(rect, 0, LV_PART_MAIN);
  lv_obj_set_style_radius(rect, 0, LV_PART_MAIN);
  lv_obj_set_size(rect, lv_obj_get_width(obj), lv_obj_get_height(obj));
}

static void show_dimensions(lv_event_t * e)
{
    lv_event_code_t code = lv_event_get_code(e);
    if(code == LV_EVENT_VALUE_CHANGED) {
        is_dimension_visible = !is_dimension_visible;
    }
}

static void button1_event_cb(lv_event_t * e)
{
  lv_event_code_t code = lv_event_get_code(e);
  if(code == LV_EVENT_CLICKED) {
    printf("button 1 click\n");
    fflush(stdout);
  }
}

static void button2_event_cb(lv_event_t * e)
{
  lv_event_code_t code = lv_event_get_code(e);
  if(code == LV_EVENT_CLICKED) {
    printf("button 2 click\n");
    fflush(stdout);
  }
}

static void button3_event_cb(lv_event_t * e)
{
  lv_event_code_t code = lv_event_get_code(e);
  if(code == LV_EVENT_CLICKED) {
    printf("button 3 click\n");
    fflush(stdout);
  }
}

int main(int argc, char **argv)
{
  (void)argc; /*Unused*/
  (void)argv; /*Unused*/

  /*Initialize LVGL*/
  lv_init();

  /*Initialize the HAL (display, input devices, tick) for LVGL*/
  sdl_hal_init(320, 480);

  /* Run the default demo */
  /* To try a different demo or example, replace this with one of: */
  /* - lv_demo_benchmark(); */
  /* - lv_demo_stress(); */
  /* - lv_example_label_1(); */
  /* - etc. */
  // lv_demo_widgets();

/***
 *
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 * UCLLLLLLLLLLLLLLLLLLLLLLLLLL
 *
 */

  lv_obj_t * cont_col = lv_obj_create(lv_scr_act());
  lv_obj_set_style_bg_color(cont_col, lv_color_hex(0x000000), LV_PART_MAIN);
  lv_obj_set_style_bg_opa(cont_col, LV_OPA_COVER, LV_PART_MAIN);
  lv_obj_set_size(cont_col, 320, 480);
  lv_obj_center(cont_col);
  lv_obj_set_flex_flow(cont_col, LV_FLEX_FLOW_COLUMN);

  char* buttonLabel1 = "1";
  char* buttonLabel2 = "long text test button truncated";
  char* buttonLabel3 = "hello";
  lv_obj_t* uclbutton1 = ucl_button_type_1(cont_col, buttonLabel1, button1_event_cb);
  lv_obj_t* uclbutton2 = ucl_button_type_1(cont_col, buttonLabel2, button2_event_cb);
  lv_obj_t* uclbutton3 = ucl_button_type_1(cont_col, buttonLabel3, button3_event_cb);

  // Need to investigate how to binding to toggle showdimensions
  lv_obj_t * cb;
  cb = lv_checkbox_create(cont_col);
  lv_checkbox_set_text(cb, "Show dimensions");
  lv_obj_set_style_text_color(cb, lv_color_hex(0xffffff), LV_PART_MAIN);
  lv_obj_add_event_cb(cb, show_dimensions, LV_EVENT_ALL, NULL);

  boundary_dimensions(lv_obj_get_child(uclbutton1, 0), lv_color_hex(0xffffff));
  boundary_dimensions(lv_obj_get_child(uclbutton2, 0), lv_color_hex(0xffffff));
  boundary_dimensions(lv_obj_get_child(uclbutton3, 0), lv_color_hex(0xffffff));

  while(1) {
    /* Periodically call the lv_task handler.
     * It could be done in a timer interrupt or an OS task too.*/
    uint32_t sleep_time_ms = lv_timer_handler();
    if(sleep_time_ms == LV_NO_TIMER_READY){
	sleep_time_ms =  LV_DEF_REFR_PERIOD;
    }
#ifdef _MSC_VER
    Sleep(sleep_time_ms);
#else
    usleep(sleep_time_ms * 1000);
#endif
  }

  return 0;
}


#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/
