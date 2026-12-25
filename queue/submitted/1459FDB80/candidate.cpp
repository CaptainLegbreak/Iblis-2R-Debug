// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct IntArray_141441D30;
struct Table_141443230;
struct Object_1459FDB80;
struct Object_1459FDB80_1;
struct Object_1459FDB80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1459FDB80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0

// 0x00000001459FDB80
int sub_00000001459FDB80(void* pArg1, ...)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = pArg1;
    char* pLocal4;
    va_start(pLocal4, pArg1);
    while (pLocal3)
    {
        if (sub_00000001459F4340((Table_141443230*)pLocal3))
        {
            pLocal3 = pArg1;
            char* pLocal5;
            va_start(pLocal5, pArg1);
            int nLocal6;
            while ((nLocal6 = nLocal2, --nLocal2, nLocal6))
            {
                sub_00000001459F43F0((IntArray_141441D30*)pLocal3);
                pLocal5 = (char*)(&((Object_1459FDB80*)pLocal5)->n08);
                pLocal3 = (void*)(*(long long*)((char*)pLocal5 + -8));
            }
            pLocal5 = 0;
            nLocal1 = -2;
            break;
        }
        ++nLocal2;
        pLocal4 = (char*)(&((Object_1459FDB80_1*)pLocal4)->n08);
        pLocal3 = (void*)(*(long long*)((char*)pLocal4 + -8));
    }
    pLocal4 = 0;
    return nLocal1;
}
