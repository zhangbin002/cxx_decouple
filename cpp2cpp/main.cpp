#include <iostream>
#include "Print.h"
#include "Framework.h"
#include "FrameworkInterface.h"
#include "PrintInterface.h"
#include <memory>

using namespace std;


void test(){
	shared_ptr<FrameworkInterface> fi = make_shared<FrameworkInterface>(); /*接口类实例*/
	shared_ptr<PrintA> pa = make_shared<PrintA>(fi);	/*通过构造析构完成interface的注册和释放*/

	pa->testFrameworkInterface(); /*debug测试*/
	
	PrintB::GetInstance()->CreateFrameworkInterface(fi); /*调用者注册接口类*/
	PrintB::GetInstance()->testFrameworkInterface(); /*debug测试*/
	PrintB::GetInstance()->DestoryFrameworkInterface(); /*使用结束后要Destory，要不会一直占用内存不释放*/
	
	cout << "-----------------------------------" << endl;
	
	shared_ptr<PrintInterface> pi = make_shared<PrintInterface>();
	shared_ptr<FrameworkA> fa = make_shared<FrameworkA>(pi);
	
	fa->testPrintInterface();
	
	FrameworkB::GetInstance()->CreatePrintInterface(pi);
	FrameworkB::GetInstance()->testPrintInterface();
	FrameworkB::GetInstance()->DestoryPrintInterface();
}
// 实现main函数
int main() {
    cout << "Starting application...\n" << endl;

	test();
    
    cout << endl << "Application finished.\n" ;
    return 0;
}