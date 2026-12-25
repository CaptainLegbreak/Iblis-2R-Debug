// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F11250;
struct Object_140F11250_1;
struct Object_140F11250_2;
struct Object_140F11250_3;
struct UNIT;
struct Object_140F11250_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x90];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140F11250_2
{
    void* _unk0x00[2];
};
struct Object_140F11250_1
{
    void* _unk0x00[2];
};
struct Object_140F11250
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40
int sub_0000000140F16EF0(D2GameStrc*, void*, void*);   // 0x0000000140F16EF0
void* sub_0000000140F23250(void*, void*);   // 0x0000000140F23250
void* sub_0000000140F23390(void*, void*);   // 0x0000000140F23390
void sub_0000000140F234E0(void*);   // 0x0000000140F234E0
void sub_0000000140F23E20(void*);   // 0x0000000140F23E20

// 0x0000000140F11250
int sub_0000000140F11250(Object_140F11250* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    Object_140F11250_1 tLocal1;
    Object_140F11250_2 tLocal2;
    sub_0000000140F23390(&tLocal2, sub_0000000140F23250(&tLocal1, &pObjectParam));
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pObjectParam->p00, 3);
    if (!pLocal3->bNotIntro)
    {
        int nLocal4 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal4;
    }
    void* pLocal5 = sub_0000000140BC9360(pObjectParam->p00, pObjectParam->p10);
    if (sub_00000001409A5180(pLocal5, 3, 0) == 1 || sub_00000001409A5180(pLocal5, 3, 1) == 1)
    {
        int nLocal6 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal6;
    }
    if (STATLIST_GetUnitBaseStat(pObjectParam->p10, 12, 0) < 8)
    {
        int nLocal7 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal7;
    }
    sub_0000000140F23E20(&tLocal2);
    UnitSetTickCount(pObjectParam->hObject, 0x206D6468);
    void* pLocal8;
    if (!sub_0000000140C07240(pObjectParam->p00, pObjectParam->hObject, 2, &pLocal8, nullptr, -1, 0))
    {
        int nLocal9 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal9;
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    Object_140F11250_3* pLocal10 = (Object_140F11250_3*)(&pLocal3->n20);
    pLocal10->n01 = 1;
    pLocal10->n98 = 2;
    pLocal10->n04 = UnitGetIdEx(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 627);
    ++pLocal10->n9C;
    if (pLocal3->fState != 4)
    {
        QUESTS_StateDebug(pLocal3, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 632);
        SUNIT_IterateUnitsOfType(pLocal3->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16EF0);
    }
    if (pLocal3->n13 != 1)
    {
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal3, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, false);
    }
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    int nLocal11 = 1;
    sub_0000000140F234E0(&tLocal2);
    return nLocal11;
}
