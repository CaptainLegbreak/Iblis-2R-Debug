// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14349C520;
struct Object_14349C520
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int* p10;                               // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    char _unk0x5B[0x5];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
};

extern char g_00000001481F3CF8[];   // 0x00000001481F3CF8
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
char sub_000000014349D7B0(int);   // 0x000000014349D7B0
void* sub_00000001434B6D10(void*, void*);   // 0x00000001434B6D10
void* sub_00000001434BB420(void*, void*);   // 0x00000001434BB420

// 0x000000014349C520
void* sub_000000014349C520(Object_14349C520* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    pArg1->p00 = g_00000001481F3CF8;
    pArg1->p20 = pArg2;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg3;
    pArg1->p08 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = &pArg1->p30;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->n58 = 0;
    pArg1->n59 = 0;
    pArg1->n5A = 0;
    pArg1->p68 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p60 = nullptr;
    if (pArg3)
        memset(pArg3, 0, 72);
    if (sub_000000014349D7B0(*pArg4))
    {
    }
    else
    {
        void* pLocal1 = sub_00000001433D7BB0((void*)40);
        pArg1->p68 = pLocal1 ? sub_00000001434270F0(pLocal1, pArg4) : nullptr;
        void* pLocal2 = sub_00000001433D7BB0((void*)40);
        pArg1->p90 = pLocal2 ? sub_00000001434270F0(pLocal2, pArg4) : nullptr;
        void* pLocal3 = sub_00000001433D7BB0((void*)0x818);
        pArg1->p28 = pLocal3 ? sub_00000001434B6D10(pLocal3, pArg1) : nullptr;
        void* pLocal4 = sub_00000001433D7BB0((void*)48);
        pArg1->p60 = pLocal4 ? sub_00000001434BB420(pLocal4, pArg1) : nullptr;
        if (sub_000000014349D7B0(*pArg4))
        {
        }
        else if (!pArg1->p60 || !pArg1->p28 || !pArg1->p68 || !pArg1->p90)
            *pArg4 = 7;
    }
    return pArg1;
}
