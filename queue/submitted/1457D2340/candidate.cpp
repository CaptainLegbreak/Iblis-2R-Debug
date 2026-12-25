// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* InlineString16(void*);   // 0x0000000140339830
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_0000000144B23D60(void*, void*, void*, void*, void*);   // 0x0000000144B23D60
// iblis: differs the caller passes 5 arguments
void sub_00000001457D26C0(void*, void*);   // 0x00000001457D26C0
void sub_00000001457D2840(void*);   // 0x00000001457D2840
void* sub_00000001457D29A0(void*);   // 0x00000001457D29A0

// 0x00000001457D2340
void* sub_00000001457D2340(void* pArg1, void* pArg2, ...)
{
    if (!pArg2)
    {
        InlineString16(pArg1);
        return pArg1;
    }
    char* pLocal1;
    va_start(pLocal1, pArg2);
    unsigned long long nLocal2 = (long long)(bcVSNPrintf(0, 0, pArg2, pLocal1) + 1);
    pLocal1 = 0;
    void* pLocal3 = sub_00000001437D56A0((void*)nLocal2);
    void* pLocal4;
    sub_00000001457D26C0(&pLocal4, pLocal3);
    va_start(pLocal1, pArg2);
    void* pLocal5 = pLocal1;
    void* pLocal6 = sub_00000001457D29A0(&pLocal4);
    bcVSNPrintf(pLocal6, (void*)nLocal2, pArg2, pLocal5);
    pLocal1 = 0;
    unsigned char nLocal8;
    void* pLocal7 = Allocator_143E5C680(&nLocal8);
    void* pLocal9 = (char*)sub_00000001457D29A0(&pLocal4) + nLocal2 + -1;
    void* pLocal10 = sub_00000001457D29A0(&pLocal4);
    sub_0000000144B23D60(pArg1, pLocal10, pLocal9, pLocal7, 0);
    sub_00000001457D2840(&pLocal4);
    return pArg1;
}
