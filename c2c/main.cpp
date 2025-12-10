#include "interface.h"
#include <stdio.h>

extern "C"{extern void call_framework();}
extern void call_print();

// 实现main函数
int main() {
    printf("Starting application...\n");
    /*模块初始化*/
    print_init();
	framework_init();
    /*模块依赖注册*/
    print_register_framework({framwork_messagge});
	framework_register_print({print_message});
	
	/*代码调试*/
	call_framework();
	call_print();
    
    printf("Application finished.\n");
    return 0;
}