// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


extern char g_00000001482762AF[];   // 0x00000001482762AF
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
void sub_00000001437DBBC0(void*, void*);   // 0x00000001437DBBC0

// 0x00000001437D9810
void sub_00000001437D9810(void* pArg1, void* pArg2, ...)
{
    void* pLocal1 = pArg1;
    if (!pArg2)
    {
        pArg2 = g_00000001482762AF;
    }
    char* pLocal2;
    va_start(pLocal2, pArg2);
    unsigned char aLocal3[512];
    sub_0000000142A0F870(aLocal3, (void*)509, pArg2, pLocal2);
    aLocal3[509] = 0;
    pLocal2 = 0;
    sub_00000001437DBBC0(aLocal3, (void*)"\r\n");
    int nLocal5;
    int nLocal4 = sub_0000000143791970((void**)pLocal1, aLocal3, (int)SStrLen((char const*)aLocal3), &nLocal5);
}
