#ifndef FRAMEWORK_H
#define FRAMEWORK_H

#include <iostream>
#include <memory>
#include "IPrintInterface.h" /*虚接口类头文件引入*/

using namespace std;

class FrameworkA{
public:
	FrameworkA();
	FrameworkA(const shared_ptr<IPrintInterface>& p);
	~FrameworkA();
	void FrameworkAPrint();
	void testPrintInterface();
private:
	shared_ptr<IPrintInterface> m_print_interface; /*引入接口类*/
};

class FrameworkB{
public:
	static FrameworkB* GetInstance();
	void CreatePrintInterface(const shared_ptr<IPrintInterface>& p);
	void DestoryPrintInterface();
	void FrameworkBPrint();
	void testPrintInterface();
private:
	~FrameworkB();
	FrameworkB();
	shared_ptr<IPrintInterface> m_print_interface; /*引入接口类*/
};

#endif