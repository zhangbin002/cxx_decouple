#ifndef FRAMEWORK_INTERFACE_H
#define FRAMEWORK_INTERFACE_H
#include "IFrameworkInterface.h"
#include <memory>

class FrameworkInterface : public IFrameworkInterface{ /*模块对外接口类实现*/
public:
	FrameworkInterface();
	~FrameworkInterface();
	void FrameworkAPrint()override;
	void FrameworkBPrint()override;

private:
	shared_ptr<FrameworkA> m_A; /*定义功能类对象*/
	FrameworkB* m_B; /*定义功能类对象*/
};


#endif