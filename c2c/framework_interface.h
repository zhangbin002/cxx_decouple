#ifndef FRAMEWORK_INTERFACE_H
#define FRAMEWORK_INTERFACE_H
#include "interface_struct.h"
/**********************外部模块接口指针获取*********************/
#define INIT_PRINT_PTR const strPrintInterface* dst_ptr = NULL;
#define GET_PRINT_PTR_RETURN_WITH_TYPE(val) do{ \
												if(!(dst_ptr = get_print_instance())) { \
													printf("dst instance is null\n"); \
													return val; \
												}}while(0);
/***************************************************************/


#ifdef __cplusplus
extern "C" {
#endif


// 声明framework相关的函数
/**********************模块对外接口函数*************************/
void framwork_messagge(const char* msg);
/***************************************************************/

/**********************模块初始化函数***************************/
void framework_init();
void framework_uninit();
/***************************************************************/

/**********************外部模块注册依赖和调用*******************/
void framework_register_print(strPrintInterface s);
void framework_unregister_print();
strPrintInterface* get_print_instance();
/***************************************************************/

#ifdef __cplusplus
}
#endif

#endif