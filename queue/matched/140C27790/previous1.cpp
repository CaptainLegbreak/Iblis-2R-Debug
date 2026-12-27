// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DamageStrc;
struct Object_140BC19B0;
struct Object_140C27790;
struct Object_140C27790_1;
struct UNIT;
struct Object_140C27790_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17F];
    Object_140C27790_1* p198;               // 0x198
};
struct Object_140C27790
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0xFC];
    Object_140C27790_1* p108;               // 0x108
};
struct D2DamageStrc
{
    char _unk0x00[0x180];
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    int n08;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void* sub_0000000140C2D2A0(void*);   // 0x0000000140C2D2A0
void* Damage_14034DCB0(D2DamageStrc*, D2DamageStrc const*);   // 0x0000000140C2DC50
// iblis: differs the result is used here
void* sub_0000000140C2E1C0(void*, void*);   // 0x0000000140C2E1C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C27790
void sub_0000000140C27790(void* pArg1, Object_140C27790* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    Object_140C27790* ptSrcUnit = pArg2;
#line 2283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    UNIT* ptDestUnit = pArg3;
#line 2285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptDestUnit);
    if (UnitGetType(pArg3) == 2 && (ptDestUnit->dwClassId == 7 || ptDestUnit->dwClassId == 11))
        return;
    if (ptDestUnit->dwUnitType != 1 && ptDestUnit->dwUnitType != 0)
        return;
    Object_140C27790_1* pLocal1 = (Object_140C27790_1*)sub_0000000140C2D2A0(sub_0000000141A00380());
    pLocal1->p00 = pArg1;
    pLocal1->n08 = ptSrcUnit->n00;
    pLocal1->n0C = ptSrcUnit->n08;
    pLocal1->n10 = ptDestUnit->dwUnitType;
    pLocal1->n14 = ptDestUnit->n08;
    D2DamageStrc tLocal2;
    sub_0000000140C2E1C0(&pLocal1->n18, Damage_14034DCB0(&tLocal2, (D2DamageStrc const*)pArg4));
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal2));
    pLocal1->p198 = ptSrcUnit->p108;
    ptSrcUnit->p108 = pLocal1;
}
