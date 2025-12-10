#ifndef __I_FRAMEWORK_INTERFACE_H
#define __I_FRAMEWORK_INTERFACE_H

class IFrameworkInterface{ /*模块对外接口虚基类定义*/
public:
	virtual void FrameworkAPrint() = 0;
	virtual void FrameworkBPrint() = 0;
};


#endif