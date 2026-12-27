// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


extern char g_00000001482762AF[];   // 0x00000001482762AF
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
void sub_00000001437DBBC0(void*, void*);   // 0x00000001437DBBC0

// 0x00000001437D9810
void sub_00000001437D9810(void* param, void* format, ...)
{
    void* logfile = param;
    if (!format)
    {
        format = g_00000001482762AF;
    }
    char* args;
    va_start(args, format);
    unsigned char buffer[512];
    sub_0000000142A0F870(buffer, (void*)509, format, args);
    buffer[509] = 0;
    args = 0;
    sub_00000001437DBBC0(buffer, (void*)"\r\n");
    int byteswritten;
    int nLocal4 = sub_0000000143791970((void**)logfile, buffer, (int)SStrLen((char const*)buffer), &byteswritten);
}
