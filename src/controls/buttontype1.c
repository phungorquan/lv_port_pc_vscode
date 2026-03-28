#include "buttontype1.h"

lv_obj_t* ucl_button_type_1(lv_obj_t * parent, char* labelText, lv_event_cb_t event_cb)
{
    init_button_tokens();

    lv_obj_t * btn = lv_btn_create(parent);
    lv_obj_remove_style_all(btn);

    lv_obj_set_style_min_width(btn, sizing_button_min_width, LV_PART_MAIN);
    lv_obj_set_style_max_width(btn, sizing_button_max_width, LV_PART_MAIN);
    lv_obj_set_style_min_height(btn, sizing_button_min_height, LV_PART_MAIN);
    lv_obj_set_style_max_height(btn, sizing_button_max_height, LV_PART_MAIN);

    lv_obj_set_style_pad_top(btn, spacing_button_horizontal, LV_PART_MAIN);
    lv_obj_set_style_pad_bottom(btn, spacing_button_horizontal, LV_PART_MAIN);
    lv_obj_set_style_pad_left(btn, spacing_button_horizontal, LV_PART_MAIN);
    lv_obj_set_style_pad_right(btn, spacing_button_horizontal, LV_PART_MAIN);

    lv_obj_set_style_bg_color(btn, lv_color_hex(0xffffff), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(btn, lv_color_hex(0xff0000), LV_PART_MAIN | LV_STATE_PRESSED);
    lv_obj_set_style_bg_color(btn, lv_color_hex(0x808080), LV_PART_MAIN | LV_STATE_DISABLED);
    lv_obj_set_style_bg_opa(btn, LV_OPA_COVER, LV_PART_MAIN);
    lv_obj_set_style_radius(btn, sizing_button_height, LV_PART_MAIN);
    lv_obj_set_style_border_width(btn, sizing_button_border_width, LV_PART_MAIN);
    lv_obj_set_style_border_opa(btn, sizing_button_border_width, LV_PART_MAIN);

    lv_obj_t * label = lv_label_create(btn);
    lv_obj_set_style_text_font(label, &lv_font_source_han_sans_sc_16_cjk, LV_PART_MAIN); // Use font has lineHeight = 20
    lv_obj_set_style_min_width(label, sizing_button_min_width, LV_PART_MAIN);
    lv_obj_set_style_max_width(label, sizing_button_max_width - 2*spacing_button_horizontal, LV_PART_MAIN);
    lv_obj_set_height(label, sizing_button_label_height);
    lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_CENTER , LV_PART_MAIN);
    lv_label_set_long_mode(label, LV_LABEL_LONG_DOT);
    lv_label_set_text(label, labelText);
    lv_obj_set_style_text_color(label, lv_color_hex(0x000000), LV_PART_MAIN);

    lv_obj_add_event_cb(btn, event_cb, LV_EVENT_CLICKED, NULL);

    return btn;
}
