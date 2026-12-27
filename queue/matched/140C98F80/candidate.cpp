// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_UNITTYPE = 6,
    UNIT_ITEM = 4,
};
struct D2DynamicPathStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct UNIT;
struct D2UnitStrc
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x80];
    void* pC0;                              // 0xC0
};

extern int g_0000000149EAA2C8[];   // 0x0000000149EAA2C8
void sub_00000001409E89B0(D2DynamicPathStrc*);   // 0x00000001409E89B0
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
void sub_00000001409F6330(UNIT*);   // 0x00000001409F6330
// iblis: differs the types here are placeholders, and the code is the same
void UnitFreeStaticPath(UNIT*);   // 0x00000001409FF360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3F100(UNIT*);   // 0x0000000140A3F100
void sub_0000000140BE1610(void*, void*);   // 0x0000000140BE1610
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE1E70(void*, void*);   // 0x0000000140BE1E70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C08570(void*, void*);   // 0x0000000140C08570
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C99A80(void*, void*, int);   // 0x0000000140C99A80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA1780(void*, void*);   // 0x0000000140CA1780
void sub_0000000140D86CF0(void*, void*);   // 0x0000000140D86CF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D8F9B0(void*, void*);   // 0x0000000140D8F9B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9DCD0(void*, void*);   // 0x0000000140D9DCD0
void sub_0000000140DDB7C0(void*, void*);   // 0x0000000140DDB7C0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_SUNITMSG_FreeUnitMessages(void*);   // 0x0000000140DEE410
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E03880(D2GameStrc*, UNIT*);   // 0x0000000140E03880
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E75E40(void*, UNIT*);   // 0x0000000140E75E40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F9F0(void*, void*);   // 0x0000000140E7F9F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7FC10(void*, void*);   // 0x0000000140E7FC10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C98F80
void sub_0000000140C98F80(D2GameStrc* ptGame, D2UnitStrc* pArg2)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame != 0);
    D2UnitStrc* ptUnit = pArg2;
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit->eType < NUM_UNITTYPE);
    sub_0000000140C99A80(pArg2, ptGame, 0);
    if (ptUnit->pC0)
    {
        sub_0000000140D9DCD0(ptGame, ptUnit->pC0);
        ptUnit->pC0 = nullptr;
    }
    void* pLocal1;
    void* pLocal2;
    switch (ptUnit->eType)
    {
    case 0:
        sub_0000000140E7F9F0(ptGame, pArg2);
        sub_0000000140BE1E70(ptGame, pArg2);
        sub_0000000140D86CF0(ptGame, pArg2);
        sub_0000000140BE1610(ptGame, pArg2);
        if (ptUnit->p38)
        {
            sub_00000001409E89B0(ptUnit->p38);
            UNITS_SetDynamicPath(pArg2, nullptr);
        }
        break;
    case 1:
        sub_0000000140E7FC10(ptGame, pArg2);
        if (ptUnit->p38)
        {
            sub_00000001409E89B0(ptUnit->p38);
            UNITS_SetDynamicPath(pArg2, nullptr);
        }
        sub_0000000140E03880(ptGame, (UNIT*)pArg2);
        break;
    case 2:
        sub_0000000140D8F9B0(ptGame, pArg2);
        UnitFreeStaticPath((UNIT*)pArg2);
        pLocal1 = sub_0000000141A00380();
        pLocal2 = ptUnit->p10;
        sub_0000000140CA1780(pLocal1, pLocal2);
        break;
    case 3:
        if (ptUnit->p38)
        {
            sub_00000001409E89B0(ptUnit->p38);
            UNITS_SetDynamicPath(pArg2, nullptr);
        }
        sub_0000000140DDB7C0(ptGame, pArg2);
        break;
    case 4:
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(ptUnit->eType == UNIT_ITEM);
        sub_0000000140C08570(ptGame, pArg2);
        sub_0000000140A3F100((UNIT*)ptUnit);
        UnitFreeStaticPath((UNIT*)pArg2);
        break;
    case 5:
        UnitFreeStaticPath((UNIT*)pArg2);
    }
    int nLocal3 = ptUnit->eType;
    sub_0000000140E75E40(ptGame, (UNIT*)pArg2);
    D2GAME_SUNITMSG_FreeUnitMessages(pArg2);
    sub_00000001409F6330((UNIT*)ptUnit);
    --g_0000000149EAA2C8[nLocal3];
}
