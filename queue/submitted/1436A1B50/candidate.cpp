// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_14367AF60;
struct Object_143683DE0;
struct Object_1436A1B50;
struct Object_1436A1B50_1;
struct Object_1436A1B50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x87];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    int nC8;                            // 0xC8
};
struct Object_1436A1B50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
void sub_000000014367AF60(Object_14367AF60*);   // 0x000000014367AF60
void* sub_000000014367AFD0(void*, void*, void*, unsigned char);   // 0x000000014367AFD0
int sub_0000000143683DE0(Object_143683DE0*, int);   // 0x0000000143683DE0

// 0x00000001436A1B50
int sub_00000001436A1B50(Object_1436A1B50* pArg1, int nArg2, ...)
{
    int nLocal1 = 0;
    if (!pArg1 || pArg1->n00 != 0x7E117A1E)
    {
        return 3;
    }
    if (*(volatile int*)&pArg1->n08)
    {
        return 2;
    }
    char* pLocal2;
    va_start(pLocal2, nArg2);
    switch (nArg2)
    {
        int nLocal3;
    case 1:
    {
        pLocal2 = (char*)(&((Object_1436A1B50_1*)pLocal2)->n08);
        nLocal3 = *(int*)((char*)pLocal2 + -8);
        switch (nLocal3)
        {
        case 3:
            break;
        case 2:
        {
            if (!pArg1->pB0)
            {
                pArg1->pB0 = sub_000000014367AFD0(0, 0, 0, 1);
                if (!pArg1->pB0)
                {
                    nLocal1 = 4;
                }
            }
            break;
        }
        case 4:
        {
            if (!pArg1->pB8)
            {
                pArg1->pC0 = (void*)8;
                pArg1->pB8 = ((void* (*)(void*, int))((void*)(*(long long*)g_0000000149ADA090)))(pArg1->pC0, 152);
                pArg1->nC8 = 0;
                if (!pArg1->pB8)
                {
                    nLocal1 = 4;
                }
            }
            break;
        }
        case 5:
        {
            if (sub_0000000143683DE0((Object_143683DE0*)(&pArg1->n28), 103))
            {
                nLocal1 = 4;
            }
            break;
        }
        case 6:
        {
            nLocal1 = 5;
            break;
        }
        default:
        {
            nLocal1 = 1;
        }
        }
        if (!nLocal1)
        {
            pArg1->n04 |= 1 << nLocal3;
        }
        break;
    }
    case 2:
    {
        pLocal2 = (char*)(&((Object_1436A1B50_1*)pLocal2)->n08);
        nLocal3 = *(int*)((char*)pLocal2 + -8);
        pArg1->n04 &= ~(1 << nLocal3);
        switch (nLocal3)
        {
        case 3:
            break;
        case 2:
            if (pArg1->pB0)
            {
                sub_000000014367AF60((Object_14367AF60*)pArg1->pB0);
                pArg1->pB0 = 0;
            }
            break;
        case 4:
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->pB8);
                pArg1->pB8 = 0;
            } while (false);
            break;
        case 5:
            break;
        default:
        {
            nLocal1 = 1;
        }
        }
        break;
    }
    case 3:
    {
        pLocal2 = (char*)(&((Object_1436A1B50_1*)pLocal2)->n08);
        void* pLocal4 = (void*)(*(long long*)((char*)pLocal2 + -8));
        pArg1->p10 = pLocal4;
        break;
    }
    case 4:
    {
        pLocal2 = (char*)(&((Object_1436A1B50_1*)pLocal2)->n08);
        void* pLocal5 = (void*)(*(long long*)((char*)pLocal2 + -8));
        pArg1->p18 = pLocal5;
        break;
    }
    case 5:
    {
        pLocal2 = (char*)(&((Object_1436A1B50_1*)pLocal2)->n08);
        void* pLocal6 = (void*)(*(long long*)((char*)pLocal2 + -8));
        pArg1->p20 = pLocal6;
        break;
    }
    default:
    {
        nLocal1 = 1;
    }
    }
    pLocal2 = 0;
    return nLocal1;
}
