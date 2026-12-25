// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140F536C0_Arg1;
struct Object_14400C440;
struct Object_14400C440_1;
struct Object_14400C440_2;
struct Object_140F536C0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_14400C440_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_14400C440_1
{
    char _unk0x00[0x95];
    unsigned char n95;                      // 0x95
};
struct Object_14400C440
{
    char _unk0x00[0x310];
};

extern void* g_0000000149C98588;   // 0x0000000149C98588
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_0000000140F52280(void*, void*);   // 0x0000000140F52280
void sub_0000000140F536C0(Object_140F536C0_Arg1);   // 0x0000000140F536C0
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000141999A30(void*, void*, unsigned char);   // 0x0000000141999A30

// 0x000000014400C440
void sub_000000014400C440(Object_14400C440_1** pArg1, void* pArg2)
{
    Object_14400C440 tLocal1;
    sub_0000000140485370(&tLocal1, &(*pArg1)->n95, g_0000000149C98588);
    void* saveFile = sub_0000000141999A30(pArg2, &tLocal1, 0);
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT(saveFile);
    sub_0000000140F52280(pArg2, saveFile);
    Object_14400C440_2 tLocal2;
    tLocal2.n00 = 1;
    tLocal2.p08 = (char*)sub_0000000140F6A800(1) - 1;
    sub_0000000140F536C0(*(Object_140F536C0_Arg1*)(&tLocal2));
}
