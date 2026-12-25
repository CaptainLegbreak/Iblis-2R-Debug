// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_143714C70;
struct Object_143713A30;
struct Object_143713A30_1;
struct Object_143713A30_2;
struct Object_143713A30
{
    void* _unk0x00[3];
};
struct Object_143713A30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143713A30_2
{
    void* p00;                          // 0x00
};

void sub_0000000143714AB0(void*, void*, void*, void*);   // 0x0000000143714AB0
void sub_0000000143714C70(Object_143714C70*, void*, ...);   // 0x0000000143714C70

// 0x0000000143713A30
void* sub_0000000143713A30(void* pArg1, void* pArg2, void* pArg3, ...)
{
    void* pLocal1 = pArg1;
    Object_143713A30 tLocal2;
    sub_0000000143714AB0(&tLocal2, &pLocal1, &pArg1, &pArg2);
    char* pLocal3;
    va_start(pLocal3, pArg3);
    sub_0000000143714C70((Object_143714C70*)(&tLocal2), pArg3);
    unsigned char nLocal4 = 1;
L_3713A98:;
    void* pLocal5;
    if (false)
    {
        pLocal3 = (char*)(&((Object_143713A30_1*)pLocal3)->n08);
        pLocal5 = ((Object_143713A30_2*)*(long long*)((char*)pLocal3 + -8))->p00;
    }
    else
    {
        pLocal3 = (char*)(&((Object_143713A30_1*)pLocal3)->n08);
        pLocal5 = (void*)(*(long long*)((char*)pLocal3 + -8));
    }
    void* pLocal6 = pLocal5;
    if (pLocal6)
    {
        if (nLocal4)
        {
            sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)" (");
        }
        else
        {
            sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)"; ");
        }
        sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)"*.%s", pLocal6);
        nLocal4 = 0;
        goto L_3713A98;
    }
    if (!nLocal4)
    {
        sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)")");
    }
    sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)"%c", 0);
    pLocal3 = 0;
    va_start(pLocal3, pArg3);
    unsigned char nLocal7 = 1;
L_3713B83:;
    void* pLocal8;
    if (false)
    {
        pLocal3 = (char*)(&((Object_143713A30_1*)pLocal3)->n08);
        pLocal8 = ((Object_143713A30_2*)*(long long*)((char*)pLocal3 + -8))->p00;
    }
    else
    {
        pLocal3 = (char*)(&((Object_143713A30_1*)pLocal3)->n08);
        pLocal8 = (void*)(*(long long*)((char*)pLocal3 + -8));
    }
    void* pLocal9 = pLocal8;
    if (pLocal9)
    {
        if (!nLocal7)
        {
            sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)";");
        }
        sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)"*.%s", pLocal9);
        nLocal7 = 0;
        goto L_3713B83;
    }
    pLocal3 = 0;
    sub_0000000143714C70((Object_143714C70*)(&tLocal2), (void*)"%c", 0);
    return pLocal1;
}
