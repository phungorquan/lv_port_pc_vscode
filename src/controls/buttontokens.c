#include "../base/systemtokensbase.h"
#include "buttontokensbase.h"

int sizing_button_width;
int sizing_button_min_width;
int sizing_button_max_width;
int sizing_button_height;
int sizing_button_min_height;
int sizing_button_max_height;
int sizing_button_label_height;
int spacing_button_horizontal;
int sizing_button_border_width;

void init_button_tokens()
{
    sizing_button_width = system_50;
    sizing_button_min_width = system_40; // Width included padding
    sizing_button_max_width = system_100;
    sizing_button_height = system_40;
    sizing_button_min_height = system_40;
    sizing_button_max_height = system_40;
    sizing_button_label_height = system_20;
    spacing_button_horizontal = system_10;
    sizing_button_border_width = system_0;
}
