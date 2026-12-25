// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"


int sub_00000001437E1BC0(void*, void*, void*);   // 0x00000001437E1BC0
extern "C" void free(void*);
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
extern "C" void* __acrt_iob_func(unsigned int);
int sub_00000001441CDFD0(void*, void*, int);   // 0x00000001441CDFD0
void* sub_00000001441CE2A0(void*);   // 0x00000001441CE2A0

// 0x00000001441CD8B0
int sub_00000001441CD8B0(void* pArg1, ...)
{
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    int nLocal1 = -1;
    while (true)
    {
        pLocal2 = sub_0000000143AE6080(0x8000);
        if (!pLocal2)
        {
            break;
        }
        char* pLocal4;
        va_start(pLocal4, pArg1);
        nLocal1 = sub_00000001437E1BC0(pLocal2, pArg1, pLocal4);
        pLocal4 = 0;
        if (nLocal1 < 0)
        {
            break;
        }
        pLocal3 = sub_00000001441CE2A0(pLocal2);
        if (!pLocal3)
        {
            nLocal1 = -1;
            break;
        }
        nLocal1 = sub_00000001441CDFD0(__acrt_iob_func(1), pLocal3, (int)(long long)sub_0000000143AB2ED0(pLocal3));
        break;
    }
    if (pLocal2)
    {
        free(pLocal2);
    }
    if (pLocal3)
    {
        free(pLocal3);
    }
    return nLocal1;
}
