// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_143418C30)(void*);
struct Object_143418C30;
struct Object_143418C30_1;
struct Object_143418C30_1
{
    char _unk0x00[0x50];
    Fn_143418C30 p50;                       // 0x50
};
struct Object_143418C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    Object_143418C30_1* p38;                // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

extern Object_143418C30 g_00000001481D62D0;   // 0x00000001481D62D0
char sub_0000000143417290(int);   // 0x0000000143417290
char sub_000000014341EAB0(int);   // 0x000000014341EAB0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143418C30
void* sub_0000000143418C30(Object_143418C30* pArg1, int nArg2, int* pArg3)
{
    if (sub_0000000143417290(*pArg3))
        return pArg1;
    if (!pArg1)
    {
        int nLocal1 = 144;
        if (nArg2 > 0)
            nLocal1 = (int)((long long)nArg2 + 144);
        pArg1 = (Object_143418C30*)sub_000000014533DA20((void*)(long long)nLocal1);
        if (!pArg1)
        {
            *pArg3 = 7;
            return nullptr;
        }
        else
        {
            *pArg1 = g_00000001481D62D0;
            pArg1->n04 |= 1;
            if (nLocal1 > 0)
            {
                pArg1->n18 = nArg2;
                pArg1->p40 = pArg1 + 1;
            }
        }
    }
    else
    {
        if (pArg1->n00 != 0x345AD82C)
        {
            *pArg3 = 1;
            return pArg1;
        }
        if (pArg1->n04 & 4 && pArg1->p38->p50)
            pArg1->p38->p50(pArg1);
        pArg1->n04 &= -5;
        if (nArg2 > pArg1->n18)
        {
            if (pArg1->n04 & 2)
            {
                sub_000000014533DB30(pArg1->p40);
                pArg1->n18 = 0;
            }
            pArg1->p40 = sub_000000014533DA20((void*)(long long)nArg2);
            if (!pArg1->p40)
                *pArg3 = 7;
            else
            {
                pArg1->n18 = nArg2;
                pArg1->n04 |= 2;
            }
        }
    }
    if (sub_000000014341EAB0(*pArg3))
    {
        pArg1->n04 |= 4;
        pArg1->p48 = nullptr;
        pArg1->p30 = nullptr;
        pArg1->p50 = nullptr;
        pArg1->p58 = nullptr;
        pArg1->p60 = nullptr;
        pArg1->p70 = nullptr;
        pArg1->n78 = 0;
        pArg1->n7C = 0;
        pArg1->n28 = 0;
        pArg1->n2C = 0;
        pArg1->p20 = nullptr;
        pArg1->p10 = nullptr;
        pArg1->n1C = 0;
        pArg1->n08 = 0;
        pArg1->p80 = nullptr;
        pArg1->n88 = 0;
        pArg1->n8C = 0;
        pArg1->p68 = nullptr;
        if (pArg1->p40 && pArg1->n18 > 0)
            memset(pArg1->p40, 0, pArg1->n18);
    }
    return pArg1;
}
