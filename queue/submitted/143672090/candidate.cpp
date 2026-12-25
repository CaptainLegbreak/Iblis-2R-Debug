// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_143672090;
struct Object_143672090_1;
struct Object_143672090
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0xC0];
    int n140;                           // 0x140
    int n144;                           // 0x144
    int n148;                           // 0x148
    char _unk0x14C[0x4];
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    char _unk0x160[0x10];
    int n170;                           // 0x170
    char _unk0x174[0x14];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x1];
    unsigned char n18A;                 // 0x18A
};
struct Object_143672090_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000143699BE0(int);   // 0x0000000143699BE0

// 0x0000000143672090
int sub_0000000143672090(Object_143672090* pArg1, int nArg2, ...)
{
    int nLocal1 = 0;
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
    {
        return 1;
    }
    if (pArg1->n18A)
    {
        return 8;
    }
    char* pLocal2;
    va_start(pLocal2, nArg2);
    switch (nArg2)
    {
    case 20001:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p60 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 10002:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p68 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 20014:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p70 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 10015:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p78 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 3:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->n188 = !(*(int*)((char*)pLocal2 + -8) & 2) ? 0 : 1;
        break;
    }
    case 20004:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p150 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 10005:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->p158 = (void*)(*(long long*)((char*)pLocal2 + -8));
        break;
    }
    case 6:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->n140 = *(int*)((char*)pLocal2 + -8);
        break;
    }
    case 7:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->n144 = *(int*)((char*)pLocal2 + -8);
        break;
    }
    case 13:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        pArg1->n148 = *(int*)((char*)pLocal2 + -8);
        break;
    }
    case 8:
        break;
    case 30009:
        break;
    case 30010:
        break;
    case 10011:
        break;
    case 10012:
        break;
    case 16:
    {
        pLocal2 = (char*)(&((Object_143672090_1*)pLocal2)->n08);
        int nLocal3 = *(int*)((char*)pLocal2 + -8);
        if (nLocal3 < 1)
        {
            nLocal3 = 100;
        }
        pArg1->n170 = sub_0000000143699BE0(nLocal3);
        break;
    }
    default:
    {
        nLocal1 = 6;
    }
    }
    pLocal2 = 0;
    return nLocal1;
}
