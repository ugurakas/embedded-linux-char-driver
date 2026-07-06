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
    major_number = register_chrdev(0, DEVICE_NAME, NULL);

    if (major_number < 0)
    {
        pr_err("Failed to register character device\n");
        return major_number;
    }

    pr_info("Character Driver Loaded\n");
    pr_info("Major Number: %d\n", major_number);

    return 0;
}

static void __exit char_driver_exit(void)
{
    unregister_chrdev(major_number, DEVICE_NAME);

    pr_info("Character Driver Unloaded\n");
}

module_init(char_driver_init);
module_exit(char_driver_exit);
