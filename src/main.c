#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/drivers/gpio.h>

#define LED_PIN 2

int main(void)
{
    const struct device *gpio;

    gpio = DEVICE_DT_GET(DT_NODELABEL(gpio0));
    if (!device_is_ready(gpio)) {
        return 0;
    }

    gpio_pin_configure(gpio, LED_PIN, GPIO_OUTPUT_INACTIVE);

    while (1) {
        printk("ola mundo \n");
        gpio_pin_toggle(gpio, LED_PIN);
        k_msleep(500);
    }
}
