#include "buttontype1.h"

lv_obj_t* ucl_button_type_1(lv_obj_t * parent, char* labelText, lv_event_cb_t event_cb)
{
    lv_obj_t * btn = lv_btn_create(parent);
    lv_obj_remove_style_all(btn);

    lv_obj_set_style_min_width(btn, SIZING_BUTTON_MIN_WIDTH, LV_PART_MAIN);
    lv_obj_set_style_max_width(btn, SIZING_BUTTON_MAX_WIDTH, LV_PART_MAIN);
    lv_obj_set_style_min_height(btn, SIZING_BUTTON_MIN_HEIGHT, LV_PART_MAIN);
    lv_obj_set_style_max_height(btn, SIZING_BUTTON_MAX_HEIGHT, LV_PART_MAIN);

    lv_obj_set_style_pad_top(btn, SPACING_BUTTON_HORIZONTAL, LV_PART_MAIN);
    lv_obj_set_style_pad_bottom(btn, SPACING_BUTTON_HORIZONTAL, LV_PART_MAIN);
    lv_obj_set_style_pad_left(btn, SPACING_BUTTON_HORIZONTAL, LV_PART_MAIN);
    lv_obj_set_style_pad_right(btn, SPACING_BUTTON_HORIZONTAL, LV_PART_MAIN);

    lv_obj_set_style_bg_color(btn, lv_color_hex(0xffffff), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(btn, lv_color_hex(0xff0000), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_set_style_bg_color(btn, lv_color_hex(0x808080), LV_PART_MAIN | LV_STATE_DISABLED);
    lv_obj_set_style_bg_opa(btn, LV_OPA_COVER, LV_PART_MAIN);
    lv_obj_set_style_radius(btn, SIZING_BUTTON_HEIGHT, LV_PART_MAIN);
    lv_obj_set_style_border_width(btn, SIZING_BUTTON_BORDER_WIDTH, LV_PART_MAIN);
    lv_obj_set_style_border_opa(btn, SIZING_BUTTON_BORDER_WIDTH, LV_PART_MAIN);

    lv_obj_t * label = lv_label_create(btn);
    lv_obj_set_style_text_font(label, &lv_font_source_han_sans_sc_16_cjk, LV_PART_MAIN); // Use font has lineHeight = 20
    lv_obj_set_style_min_width(label, SIZING_BUTTON_MIN_WIDTH, LV_PART_MAIN);
    lv_obj_set_style_max_width(label, SIZING_BUTTON_MAX_WIDTH - 2*SPACING_BUTTON_HORIZONTAL, LV_PART_MAIN);
    lv_obj_set_height(label, SIZING_BUTTON_LABEL_HEIGHT);
    lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_CENTER , LV_PART_MAIN);
    lv_label_set_long_mode(label, LV_LABEL_LONG_DOT);
    lv_label_set_text(label, labelText);
    lv_obj_set_style_text_color(label, lv_color_hex(0x000000), LV_PART_MAIN);

    lv_obj_add_event_cb(btn, event_cb, LV_EVENT_CLICKED, NULL);

    return btn;
}
