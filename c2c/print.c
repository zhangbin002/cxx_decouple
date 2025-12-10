#include <stdio.h>
#include "print_interface.h"


/**********************对外接口函数*****************************/
void print_message(const char* msg) {
    printf("%s\n", msg);
}
/***************************************************************/


/***********************外部接口调用调式************************/
void call_framework(){
	INIT_FRAMEWORK_PTR
	GET_FRAMEWORK_PTR_RETURN_WITH_TYPE()
	dst_ptr->g_framework_cb("print call framework");
}
/***************************************************************/