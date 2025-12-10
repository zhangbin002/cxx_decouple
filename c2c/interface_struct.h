#ifndef INTERFACE_STRCUT_H
#define INTERFACE_STRCUT_H

typedef void (*framework_log)(const char* msg);
typedef struct{
	framework_log g_framework_cb;
}strFrameworkInterface;

typedef void (*print_log)(const char* msg);
typedef struct{
	print_log g_print_cb;
}strPrintInterface;


#endif