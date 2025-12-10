#ifndef PRINT_INTERFACE_H
#define PRINT_INTERFACE_H

#include "IPrintInterface.h"

class PrintInterface : public IPrintInterface{ /*模块对外接口类实现*/
public:
	PrintInterface();
	~PrintInterface();
	void PrintAPrint()override;
	void PrintBPrint()override;

private:
	shared_ptr<PrintA> m_A; /*定义功能类对象*/
	PrintB* m_B; /*定义功能类对象*/
};

#endif