#ifndef PRINT_INTERFACE_H
#define PRINT_INTERFACE_H
#include "interface_struct.h"
/**********************外部模块接口指针获取*********************/
#define INIT_FRAMEWORK_PTR const strFrameworkInterface* dst_ptr = NULL;
#define GET_FRAMEWORK_PTR_RETURN_WITH_TYPE(val) do{ \
												if(!(dst_ptr = get_framework_instance())) { \
													printf("dst instance is null\n"); \
													return val; \
												}}while(0);
/***************************************************************/


#ifdef __cplusplus
extern "C" {
#endif


// 声明print相关的函数
/**********************模块对外接口函数*************************/
void print_message(const char* msg);
/***************************************************************/

/**********************模块初始化函数***************************/
void print_init();
void print_uninit();
/***************************************************************/

/**********************外部模块注册依赖和调用*******************/
void print_register_framework(strFrameworkInterface s);
void print_unregister_framework();
strFrameworkInterface* get_framework_instance();
/***************************************************************/

#ifdef __cplusplus
}
#endif

#endif