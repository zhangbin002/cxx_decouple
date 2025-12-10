#include "Framework.h"
#include "FrameworkInterface.h"


FrameworkInterface::FrameworkInterface()
: m_A(make_shared<FrameworkA>())
, m_B(FrameworkB::GetInstance())
{
	cout << "FrameworkInterface construct" << endl;
}

FrameworkInterface::~FrameworkInterface(){
	cout << "FrameworkInterface disconstruct" << endl;
}

void FrameworkInterface::FrameworkAPrint(){
	return m_A->FrameworkAPrint();
}

void FrameworkInterface::FrameworkBPrint(){
	return m_B->FrameworkBPrint();
}


