// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_ICLASSES = 9,
};
struct Object_140F887E0;
struct Object_140F887E0_1;
struct Object_140F887E0_2;
struct Object_140F887E0_3;
struct Object_140F887E0_4;
struct Object_140F887E0_3
{
    void* _unk0x00[4];
};
struct Object_140F887E0_2
{
    void* _unk0x00[3];
};
struct Object_140F887E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_140F887E0_4
{
    char _unk0x00[0xB8];
    Object_140F887E0 tB8;                   // 0xB8
};
struct Object_140F887E0_1
{
    char _unk0x00[0x88];
    Object_140F887E0 at88[1];               // 0x88
};

extern char g_000000014A89E020[];   // 0x000000014A89E020
bool sub_0000000140F8ADC0(void*, void*);   // 0x0000000140F8ADC0
void* sub_0000000140F8B160(void*);   // 0x0000000140F8B160
void* sub_0000000140F8C790(void*, void*);   // 0x0000000140F8C790
void* sub_0000000140F8C890(void*, void*, void*);   // 0x0000000140F8C890

// 0x0000000140F887E0
void* sub_0000000140F887E0(Object_140F887E0_1* pArg1, Object_140F887E0* pArg2, int transformClass, void* pArg4)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\SpriteColoringHelper.cpp"
    D2_ASSERT(transformClass < NUM_ICLASSES);
    if (transformClass >= 9)
    {
        pArg2->f00 = 0.0f;
        pArg2->f04 = 0.0f;
        pArg2->f08 = 0.0f;
        pArg2->f0C = 0.0f;
        pArg2->f10 = 0.0f;
        pArg2->f14 = 0.0f;
        return pArg2;
    }
    if (!pArg4)
    {
        *pArg2 = pArg1->at88[transformClass];
        return pArg2;
    }
    Object_140F887E0_2 tLocal1;
    sub_0000000140F8C890(g_000000014A89E020, &tLocal1, pArg4);
    Object_140F887E0_3 tLocal2;
    if (sub_0000000140F8ADC0(&tLocal1, sub_0000000140F8C790(g_000000014A89E020, &tLocal2)))
    {
        *pArg2 = ((Object_140F887E0_4*)sub_0000000140F8B160(&tLocal1))->tB8;
        return pArg2;
    }
    else
    {
        *pArg2 = pArg1->at88[transformClass];
        return pArg2;
    }
}
