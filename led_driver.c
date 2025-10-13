#include<led_driver.h>

static uint32_t *led_buffer = NULL;
//size_t num_pixels = 0;

int led_init(size_t num_pixels)
{
    led_buffer = calloc(num_pixels, sizeof(uint32_t));
    if(led_buffer == NULL)
    {
        return -1;
    }
}

void led_shutdown()
{
    free(led_buffer);
    led_buffer = NULL;
}

void led_set_pixel_color(size_t index, uint8_t r, uint8_t g, uint8_t b)
{
    if(led_buffer == NULL)
    {
        return;
    }
    size_t num_pixels = led_get_pixel_count();
    if(index >= num_pixels || index < 0)
    {
        return;
    }
    led_buffer[index] = (g << 16) | (r << 8) | b;
}

void led_fill(uint8_t r, uint8_t g, uint8_t b)
{
    if(led_buffer == NULL)
    {
        return;
    }
    size_t num_pixels = led_get_pixel_count();
    uint32_t color = (g << 16) | (r << 8 ) | b;
    for(size_t i = 0; i < num_pixels; i++)
    {
        led_buffer[i] = color;
    }
}

void led_clear()
{
    if(led_buffer == NULL)
    {
        return;
    }
    size_t num_pixels = led_get_pixel_count();
    memset(led_buffer, 0 , num_pixels * sizeof(uint32_t));
}

const uint32_t* led_get_buffer()
{
    return led_buffer;
}

size_t led_get_pixel_count()
{
    if(led_buffer == NULL)
    {
        return 0;
    }
    return sizeof(led_buffer) / sizeof(led_buffer[0]);
}