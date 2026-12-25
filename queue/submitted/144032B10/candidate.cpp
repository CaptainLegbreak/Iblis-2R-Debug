// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};
struct Object_144032B10;
struct Object_144032B10_1;
struct Object_144032B10_2;
struct Object_144032B10_3;
struct Object_144032B10_4;
struct Object_144032B10_5;
struct Object_144032B10_6;
struct Object_144032B10_7;
struct Object_144032B10_8;
struct Object_144040840;
struct Object_14404DE40_This;
struct Object_14404DE40_This
{
    void* sub_000000014404DE40(void*);   // 0x000000014404DE40
    char _unk0x00[0x8];
};
struct Object_144032B10_8
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144032B10_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144032B10_6
{
    void* _unk0x00[2];
};
struct Object_144032B10_5
{
    void* _unk0x00[3];
};
struct Object_144032B10_4
{
    void* _unk0x00[4];
};
struct Object_144032B10_3
{
    void* _unk0x00[3];
};
struct Object_144032B10_2
{
    void* _unk0x00[2];
};
struct Object_144032B10_1
{
    char _unk0x00[0x10];
};
struct Object_144032B10
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    void* pC8;                              // 0xC8
    char _unk0xD0[0x20];
    void* pF0;                              // 0xF0
    char _unk0xF8[0x60];
    unsigned char n158;                     // 0x158
};

extern char g_00000001489F73D8[];   // 0x00000001489F73D8
extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48
void* sub_000000014157E330(void*);   // 0x000000014157E330
void sub_0000000144032070(void*);   // 0x0000000144032070
void* sub_0000000144048140(void*, void*);   // 0x0000000144048140
void* sub_00000001440483C0(void*, void*);   // 0x00000001440483C0
void sub_0000000144048FB0(void*);   // 0x0000000144048FB0
void sub_0000000144049020(void*);   // 0x0000000144049020
void sub_00000001440490E0(void*);   // 0x00000001440490E0
void sub_0000000144049120(void*);   // 0x0000000144049120
void sub_00000001440492F0(void*);   // 0x00000001440492F0
void sub_00000001440494A0(void*);   // 0x00000001440494A0
void* sub_00000001440495A0(void*, void*);   // 0x00000001440495A0
bool sub_0000000144049CB0(void*, void*);   // 0x0000000144049CB0
void* sub_000000014404A200(void*);   // 0x000000014404A200
void* sub_000000014404A260(void*);   // 0x000000014404A260
void* sub_000000014404A2F0(void*, void*, int);   // 0x000000014404A2F0
void* sub_000000014404D240(void*, void*);   // 0x000000014404D240
void* sub_000000014404D3A0(void*);   // 0x000000014404D3A0
void sub_000000014404D400(void*);   // 0x000000014404D400
void sub_000000014404D520(void*);   // 0x000000014404D520
bool sub_000000014404DDF0(void*);   // 0x000000014404DDF0
void* sub_000000014404DF20(void*);   // 0x000000014404DF20
void sub_000000014404EEA0(void*);   // 0x000000014404EEA0
int sub_000000014406D0E0(void*);   // 0x000000014406D0E0
int sub_000000014406DDB0(void*);   // 0x000000014406DDB0
int sub_0000000144074D00(void*);   // 0x0000000144074D00

// 0x0000000144032B10
void sub_0000000144032B10(Object_144032B10* pArg1)
{
    pArg1->p00 = g_00000001489F73D8;
    pArg1->n20 = 0;
    void* pLocal1 = &pArg1->n158;
    Object_144032B10_1* pLocal2 = (Object_144032B10_1*)sub_000000014404D3A0(pLocal1);
    for (Object_144032B10_1* pLocal3 = (Object_144032B10_1*)sub_000000014404DF20(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_144032B10_2 tLocal4;
        sub_0000000144048140(&tLocal4, pLocal2);
        sub_0000000144074D00(sub_000000014404A200(&tLocal4));
        sub_0000000144049020(&tLocal4);
    }
    void* pLocal5 = &pArg1->n70;
    Object_144032B10_3 tLocal6;
    sub_000000014404D240(pLocal5, &tLocal6);
    Object_144032B10_4 tLocal7;
    Object_144032B10_5 tLocal8;
    for (; sub_0000000144049CB0(&tLocal6, ((Object_14404DE40_This*)(&pArg1->n70))->sub_000000014404DE40(&tLocal7)); sub_000000014404A2F0(&tLocal6, &tLocal8, 0))
    {
        Object_144032B10_6 tLocal9;
        sub_00000001440483C0(&tLocal9, nullptr);
        sub_00000001440495A0(&((Object_144032B10_7*)sub_000000014157E330(&((Object_144032B10_8*)sub_000000014404A260(&tLocal6))->n08))->n10, &tLocal9);
        sub_0000000144032070(&tLocal9);
    }
    sub_000000014404D400(&pArg1->n70);
    while (!sub_000000014404DDF0(&pArg1->n50))
    {
        sub_000000014404EEA0(&pArg1->n50);
    }
    sub_000000014404D520(&pArg1->n158);
    if (pArg1->p18)
    {
        int operationResult = sub_000000014406DDB0(pArg1->p18);
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT(operationResult == FMOD_OK);
        operationResult = sub_000000014406D0E0(pArg1->p18);
        pArg1->p18 = nullptr;
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT(operationResult == FMOD_OK);
    }
    pArg1->pF0 = nullptr;
    pArg1->pC8 = nullptr;
    g_000000014B854E48 = nullptr;
    sub_0000000144049120(&pArg1->n158);
    sub_00000001440492F0(&pArg1->nB0);
    sub_00000001440490E0(&pArg1->n70);
    sub_0000000144048FB0(&pArg1->n50);
    sub_00000001440494A0(pArg1);
}
