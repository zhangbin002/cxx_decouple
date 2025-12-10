#include <stdio.h>
#include <cstdlib>
#include "framework_interface.h"

/**********************外部接口指针定义*************************/
static strPrintInterface* g_print_ptr = NULL;
/***************************************************************/


/**********************外部接口指针注册*************************/
strPrintInterface* get_print_instance(){
	return g_print_ptr;
}

void framework_register_print(strPrintInterface s){
	g_print_ptr->g_print_cb = s.g_print_cb;
}

void framework_unregister_print(){
	g_print_ptr->g_print_cb = NULL;
}

void framework_init(){
	g_print_ptr = (strPrintInterface*)malloc(sizeof(strPrintInterface));
	if(!g_print_ptr){
		printf("malloc failed\n");
	}
}

void framework_uninit(){
	if(g_print_ptr)
		free(g_print_ptr);
	g_print_ptr = NULL;
}
/***************************************************************/