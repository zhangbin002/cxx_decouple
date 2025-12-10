#include <iostream>
#include <string>
#include "framework_interface.h"

using namespace std;
class A{
public:
	void Aprint(string log){cout << log << endl;}
};
/**********************对外接口函数*****************************/
void framwork_messagge(const char* msg)
{
	A a;
	a.Aprint(string(msg));
}
/***************************************************************/


/***********************外部接口指针调式************************/
void call_print(){
	INIT_PRINT_PTR
	GET_PRINT_PTR_RETURN_WITH_TYPE()
	dst_ptr->g_print_cb("framework call print");
}
/***************************************************************/
