// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1436939B0;
struct Object_143693DB0;
struct Object_143694040;
struct Object_143694310;
struct Object_143694310_2;
struct Object_143693290;
struct Object_143693290
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000143693710(void*, int, void*);   // 0x0000000143693710
int sub_00000001436939B0(Object_1436939B0*, int, int*);   // 0x00000001436939B0
int sub_0000000143693DB0(Object_143693DB0*, int, void**);   // 0x0000000143693DB0
int sub_0000000143694040(Object_143694040*, int, double*);   // 0x0000000143694040
int sub_0000000143694310(Object_143694310_2*, int, Object_143694310**);   // 0x0000000143694310
int sub_00000001436944A0(void*, int, void*);   // 0x00000001436944A0

// 0x0000000143693290
int sub_0000000143693290(void* pArg1, int nArg2, ...)
{
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    void* pLocal7 = 0;
    int nLocal1 = 48;
    if (!pArg1)
    {
        return nLocal1;
    }
    char* pLocal8;
    va_start(pLocal8, nArg2);
    int nLocal9 = nArg2 & 0xF00000;
    switch (nLocal9)
    {
    case 1048576:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal5 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal5)
        {
            nLocal1 = sub_0000000143693710(pArg1, nArg2, pLocal5);
        }
        break;
    }
    case 2097152:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal2 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal2)
        {
            nLocal1 = sub_00000001436939B0((Object_1436939B0*)pArg1, nArg2, (int*)pLocal2);
        }
        break;
    }
    case 3145728:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal3 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal3)
        {
            nLocal1 = sub_0000000143694040((Object_143694040*)pArg1, nArg2, (double*)pLocal3);
        }
        break;
    }
    case 6291456:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal4 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal4)
        {
            nLocal1 = sub_0000000143693DB0((Object_143693DB0*)pArg1, nArg2, (void**)pLocal4);
        }
        break;
    }
    case 4194304:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal6 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal6)
        {
            nLocal1 = sub_0000000143694310((Object_143694310_2*)pArg1, nArg2, (Object_143694310**)pLocal6);
        }
        break;
    }
    case 5242880:
    {
        pLocal8 = (char*)(&((Object_143693290*)pLocal8)->n08);
        pLocal7 = (void*)(*(long long*)((char*)pLocal8 + -8));
        if (pLocal7)
        {
            nLocal1 = sub_00000001436944A0(pArg1, nArg2, pLocal7);
        }
    }
    }
    pLocal8 = 0;
    return nLocal1;
}
