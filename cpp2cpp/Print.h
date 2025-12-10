#ifndef PRINT_H
#define PRINT_H

#include "IFrameworkInterface.h" /*虚接口类头文件引入*/
#include <memory>

using namespace std;

class PrintA{
public:
	PrintA();
	PrintA(const shared_ptr<IFrameworkInterface>& p);
	~PrintA();
	void PrintAPrint();
	void testFrameworkInterface();
private:
	shared_ptr<IFrameworkInterface> m_framework_interface; /*引入接口类*/
};

class PrintB{
public:
	static PrintB* GetInstance();
	void CreateFrameworkInterface(const shared_ptr<IFrameworkInterface>& p);
	void DestoryFrameworkInterface();
	void PrintBPrint();
	void testFrameworkInterface();
private:
	~PrintB();
	PrintB();
	shared_ptr<IFrameworkInterface> m_framework_interface; /*引入接口类*/
};

#endif