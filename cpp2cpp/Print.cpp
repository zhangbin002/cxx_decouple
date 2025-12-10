#include <iostream>
#include "Print.h"

PrintA::PrintA(){
	cout << "PrintA construct" << endl;
}

PrintA::PrintA(const shared_ptr<IFrameworkInterface>& p)
: m_framework_interface(p){
	cout << "PrintA construct" << endl;
}

PrintA::~PrintA(){
	m_framework_interface = nullptr;
	cout << "PrintA disconstruct" << endl;
}

void PrintA::PrintAPrint(){
	cout << "call PrintA function"<< endl;
}

void PrintA::testFrameworkInterface(){ /*替换接口调用方式*/
	cout << "PrintA test" << endl;
	m_framework_interface->FrameworkAPrint();
	m_framework_interface->FrameworkBPrint();
}


PrintB::PrintB(){
	cout << "PrintB construct" << endl;
}

PrintB::~PrintB(){
	m_framework_interface = nullptr;
	cout << "PrintB disconstruct" << endl;
}

PrintB* PrintB::GetInstance(){
	static PrintB m_intance;
	return &m_intance;
}

void PrintB::CreateFrameworkInterface(const shared_ptr<IFrameworkInterface>& p){
	m_framework_interface = p;
}

void PrintB::DestoryFrameworkInterface(){
	m_framework_interface = nullptr;
}

void PrintB::PrintBPrint(){
	cout << "call PrintB function"<< endl;
}

void PrintB::testFrameworkInterface(){ /*替换接口调用方式*/
	cout << "PrintB test" << endl;
	m_framework_interface->FrameworkAPrint();
	m_framework_interface->FrameworkBPrint();
}