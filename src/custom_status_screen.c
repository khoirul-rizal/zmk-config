#include <lvgl.h>
#include <zmk/display/status_screen.h>

#if LVGL_VERSION_MAJOR >= 9
LV_IMAGE_DECLARE(smile_bitmap);
#else
LV_IMG_DECLARE(smile_bitmap);
#endif

lv_obj_t *zmk_display_status_screen(void) {
    lv_obj_t *screen = lv_obj_create(NULL);

#if LVGL_VERSION_MAJOR >= 9
    lv_obj_t *img = lv_image_create(screen);
    lv_image_set_src(img, &smile_bitmap);
#else
    lv_obj_t *img = lv_img_create(screen);
    lv_img_set_src(img, &smile_bitmap);
#endif

    lv_obj_center(img);

    return screen;
}
