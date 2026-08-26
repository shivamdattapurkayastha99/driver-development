#include<linux/module.h>
#include<linux/init.h>
static int __init my_init(void){
    printk("hello kernel\n");
    
    return 0;
}
static void __exit  my_exit(void){
    printk("bye kernel");

}
module_init(my_init);
module_exit(my_exit);
MODULE_LICENSE("GPL");
MODULE_AUTHOR("SHIVAM")
MODULE_DESCRIPTION("HELLO WORLD LINUX KERNEL MODULE")
