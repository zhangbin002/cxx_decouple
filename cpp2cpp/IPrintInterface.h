#ifndef __I_PRINT_INTERFACE_H
#define __I_PRINT_INTERFACE_H

class IPrintInterface{ /*模块对外接口虚基类定义*/
public:
	virtual void PrintAPrint() = 0;
	virtual void PrintBPrint() = 0;
};

#endif