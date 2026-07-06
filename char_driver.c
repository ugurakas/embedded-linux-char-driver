#define DEVICE_NAME "mychardev"

static int major_number;

#include <linux/init.h>
#include <linux/module.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Ugur Akas");
MODULE_DESCRIPTION("Simple Linux Character Device Driver");
MODULE_VERSION("1.0");

static int __init char_driver_init(void)
{
    pr_info("Character Driver Loaded\n");
    return 0;
}

static void __exit char_driver_exit(void)
{
    pr_info("Character Driver Unloaded\n");
}

module_init(char_driver_init);
module_exit(char_driver_exit);
