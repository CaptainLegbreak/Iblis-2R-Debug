// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
typedef int (*Fn_140C16F40)(void*, void*);
struct D2AiParamStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E9480;
struct Object_140C16F40;
struct Object_140C16F40_1;
struct Object_140C18320;
struct Object_140C18400;
struct Object_140C18400_1;
struct UNIT;
struct Object_140C16F40_1
{
    Fn_140C16F40 pfnStart;                  // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140C16F40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x1];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x2];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9480(Object_1409E9480*, int);   // 0x00000001409E9480
void sub_00000001409E9710(void*, unsigned char);   // 0x00000001409E9710
void sub_00000001409EA170(void*, int);   // 0x00000001409EA170
void sub_00000001409EA330(void*);   // 0x00000001409EA330
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F58D0(void*, int);   // 0x00000001409F58D0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140C18320(UNIT*, Object_140C18320*);   // 0x0000000140C18320
void sub_0000000140C18400(Object_140C18400_1*, UNIT*, Object_140C18400*, int, int, unsigned char);   // 0x0000000140C18400
void sub_0000000140C18C00(void*, int);   // 0x0000000140C18C00
int sub_0000000140C190E0(UNIT*, int);   // 0x0000000140C190E0
int sub_0000000140C1A930(void*, void*);   // 0x0000000140C1A930
void* sub_0000000140C1B820(void*, int);   // 0x0000000140C1B820
int sub_0000000140C1BB60(void*, void*, int);   // 0x0000000140C1BB60
D2AiParamStrc* MONSTER_GetAiParam(UNIT*);   // 0x0000000140C1DED0
void sub_0000000140C9A960(UNIT*);   // 0x0000000140C9A960
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BC30(void*, void*);   // 0x0000000140C9BC30
void sub_0000000140C9BF50(void*, void*);   // 0x0000000140C9BF50
void SUNIT_SetUninterruptable(UNIT*, int);   // 0x0000000140C9DDD0
void sub_0000000140CAAF10(void*, void*);   // 0x0000000140CAAF10
void sub_0000000140CAAF50(void*, void*);   // 0x0000000140CAAF50
void sub_0000000140E77240(void*, int);   // 0x0000000140E77240

// 0x0000000140C16F40
int D2GAME_ModeChange(Object_140C18400_1* pArg1, Object_140C16F40* pArg2, int nArg3)
{
    UNIT* hMonster = pArg2->p08;
#line 2063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(UnitGetType(hMonster) == UNIT_MONSTER);
    if (UnitGetType(hMonster) != 1)
        return 0;
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(hMonster);
    int nLocal2 = pArg2->n00;
    if (StatsGetState(hMonster, 54))
    {
        SUNIT_SetUninterruptable(hMonster, 0);
        if (UnitIsDead(hMonster))
            return 1;
    }
    if (!UnitIsDead(hMonster))
        sub_00000001409EA330(hMonster);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)hMonster);
    if (nLocal3 != 1)
        sub_0000000140C18C00(hMonster, nLocal3);
    D2AiParamStrc* pLocal4 = nullptr;
    if (nLocal2 != 3)
    {
        if (pArg2->p10)
            sub_00000001409E9160(pLocal1, pArg2->p10);
        else
            sub_00000001409E8EF0(pLocal1, pArg2->n18, pArg2->n1C);
        sub_00000001409EA170(pLocal1, 20);
        pLocal4 = MONSTER_GetAiParam(hMonster);
        sub_0000000140C18400(pArg1, hMonster, (Object_140C18400*)pLocal4, pArg2->n21, pArg2->n24, pArg2->n28);
        sub_0000000140E77240(hMonster, nLocal2);
        sub_0000000140CAAF10(pArg1, hMonster);
    }
    Object_140C16F40_1* cptModeEntry = (Object_140C16F40_1*)sub_0000000140C1B820(hMonster, nLocal2);
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        sub_0000000140C1BB60(pArg1, hMonster, nLocal2);
        return 0;
    }
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry->pfnStart);
    if (!cptModeEntry->pfnStart)
    {
        sub_0000000140C1BB60(pArg1, hMonster, nLocal2);
        return 0;
    }
    int nLocal5 = cptModeEntry->pfnStart(pArg1, pArg2);
    if (nLocal5 == 0)
    {
        sub_00000001409F6540(hMonster, nullptr, -1);
        if (nLocal2 != 0 && nLocal2 != 12 && UnitIsDead(hMonster))
            return 1;
        else
            sub_0000000140C1A930(pArg1, pArg2);
    }
    sub_00000001409F58D0(hMonster, 1);
    sub_0000000140C9A960(hMonster);
    if (pLocal4)
        sub_0000000140C18320(hMonster, (Object_140C18320*)pLocal4);
    sub_0000000140CAAF50(pArg1, hMonster);
    nLocal3 = UnitGetMode((UNIT const*)hMonster);
    if (nArg3 != 0 && nLocal2 == nLocal3)
        sub_00000001409F6540(hMonster, nullptr, -1);
    sub_0000000140C9BBE0((D2GameStrc*)pArg1, hMonster);
    cptModeEntry = (Object_140C16F40_1*)sub_0000000140C1B820(hMonster, nLocal3);
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        sub_0000000140C1BB60(pArg1, hMonster, nLocal2);
        return 0;
    }
    if (cptModeEntry->n18 != 0)
    {
        if (sub_0000000140C190E0(hMonster, nLocal3))
            sub_0000000140C9BF50(pArg1, hMonster);
        else
            sub_0000000140C9BC30(pArg1, hMonster);
    }
    if (nLocal3 == 3)
    {
        sub_00000001409E9480((Object_1409E9480*)pLocal1, 0);
        sub_00000001409E9710(pLocal1, 0);
    }
    return nLocal5;
}
