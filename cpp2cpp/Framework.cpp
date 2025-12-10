#include <iostream>
#include "Framework.h"

FrameworkA::FrameworkA(){
	cout << "FrameworkA construct" << endl;
}

FrameworkA::FrameworkA(const shared_ptr<IPrintInterface>& p)
: m_print_interface(p){
	cout << "FrameworkA construct" << endl;
}

FrameworkA::~FrameworkA(){
	m_print_interface = nullptr;
	cout << "FrameworkA disconstruct" << endl;
}

void FrameworkA::FrameworkAPrint(){
	cout << "call FrameworkA function"<< endl;
}

void FrameworkA::testPrintInterface(){ /*替换接口调用方式*/
	cout << "FrameworkA test" << endl;
	m_print_interface->PrintAPrint(); 
	m_print_interface->PrintBPrint();
}


FrameworkB::FrameworkB(){
	cout << "FrameworkB construct" << endl;
}

FrameworkB::~FrameworkB(){
	m_print_interface = nullptr;
	cout << "FrameworkB disconstruct" << endl;
}

FrameworkB* FrameworkB::GetInstance(){
	static FrameworkB m_intance;
	return &m_intance;
	
}

void FrameworkB::CreatePrintInterface(const shared_ptr<IPrintInterface>& p){
	m_print_interface = p;
}

void FrameworkB::DestoryPrintInterface(){
	m_print_interface = nullptr;
}

void FrameworkB::FrameworkBPrint(){
	cout << "call FrameworkB function"<< endl;
}

void FrameworkB::testPrintInterface(){ /*替换接口调用方式*/
	cout << "FrameworkB test" << endl;
	m_print_interface->PrintAPrint();
	m_print_interface->PrintBPrint();
}