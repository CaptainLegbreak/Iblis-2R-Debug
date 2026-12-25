// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436DA650)(int, int);
struct Object_1436DA650;
struct Object_1436DA650_1;
struct Object_1436DA650_2;
struct Object_1436DA650_3;
struct Object_1436DA650_3
{
    Object_1436DA650* p00;                  // 0x00
};
struct Object_1436DA650_2
{
    Object_1436DA650* p00;                  // 0x00
};
struct Object_1436DA650_1
{
    char _unk0x00[0x48];
    Object_1436DA650* p48;                  // 0x48
};
struct Object_1436DA650
{
    Object_1436DA650* p00;                  // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    Object_1436DA650* p48;                  // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

extern Fn_1436DA650 g_0000000149ADA090;   // 0x0000000149ADA090

// 0x00000001436DA650
void* sub_00000001436DA650(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11, Object_1436DA650_1* pArg12, Object_1436DA650_3* pArg13, Object_1436DA650_2* pArg14)
{
    Object_1436DA650* pLocal1 = (Object_1436DA650*)g_0000000149ADA090(1, 112);
    if (pLocal1)
    {
        pLocal1->p08 = pArg1;
        pLocal1->n10 = (int)(pArg1 ? pArg2 ? pArg2 : (void*)strlen((const char*)pArg1) : nullptr);
        pLocal1->p18 = pArg3;
        pLocal1->p68 = pArg4;
        pLocal1->p28 = pArg5;
        pLocal1->n30 = nArg6;
        pLocal1->p38 = pArg7;
        pLocal1->p40 = pArg9;
        pLocal1->p58 = pArg10;
        pLocal1->p60 = pArg11;
        pLocal1->n50 = nArg8 | 0x80;
    }
    else
        return nullptr;
    if (pArg12)
    {
        pLocal1->p48 = pArg12->p48;
        pArg12->p48 = pLocal1;
    }
    else
    {
        if (pArg14->p00)
            pArg14->p00->p00 = pLocal1;
        else
            pArg13->p00 = pLocal1;
        pArg14->p00 = pLocal1;
    }
    return pLocal1;
}
