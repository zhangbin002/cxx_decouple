#include <stdio.h>
#include <stdlib.h>
#include "print_interface.h"
/**********************外部接口指针定义*************************/
static strFrameworkInterface* g_frameowrk_ptr = NULL;
/***************************************************************/


/**********************外部接口指针注册*************************/
strFrameworkInterface* get_framework_instance(){
	return g_frameowrk_ptr;
}

void print_register_framework(strFrameworkInterface s){
	g_frameowrk_ptr->g_framework_cb = s.g_framework_cb;
}

void print_unregister_framework(){
	g_frameowrk_ptr->g_framework_cb = NULL;
}

void print_init(){
	g_frameowrk_ptr = (strFrameworkInterface*)malloc(sizeof(strFrameworkInterface));
	if(!g_frameowrk_ptr){
		printf("malloc failed\n");
	}
}

void print_uninit(){
	if(g_frameowrk_ptr)
		free(g_frameowrk_ptr);
	g_frameowrk_ptr = NULL;
}
/***************************************************************/