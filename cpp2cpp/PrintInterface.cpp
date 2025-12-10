#include <iostream>
#include "Print.h"
#include "PrintInterface.h"

PrintInterface::PrintInterface()
: m_A(make_shared<PrintA>())
, m_B(PrintB::GetInstance())
{
	cout << "PrintInterface construct" << endl;
}

PrintInterface::~PrintInterface(){
	cout << "PrintInterface disconstruct" << endl;
}

void PrintInterface::PrintAPrint(){
	return m_A->PrintAPrint();
}

void PrintInterface::PrintBPrint(){
	return m_B->PrintBPrint();
}

