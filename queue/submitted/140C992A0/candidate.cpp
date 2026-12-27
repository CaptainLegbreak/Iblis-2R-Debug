// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_1409F5F90;
struct Object_140C992A0;
struct Object_140C992A0_1;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct Object_140C992A0_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140C992A0
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    ROOM* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x6];
    int n20;                                // 0x20
};
struct UNIT
{
    int eType;                          // 0x00
    unsigned int nClass;                // 0x04
    char _unk0x08[0xB8];
    void* pQuestEventList;              // 0xC0
    char _unk0xC8[0x10];
    D2GameStrc* pGame;                  // 0xD8
    char _unk0xE0[0x98];
    int cachedType;                         // 0x178
    unsigned int cachedKind;                // 0x17C
    int sizeX;                          // 0x180
    int sizeY;                          // 0x184
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149EAA2C8[];   // 0x0000000149EAA2C8
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the pointer types here are ours, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the pointer types here are ours, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the pointer types here are ours, and the code is the same
void UnitSetGameVersion(void*, unsigned char);   // 0x00000001409F3890
// iblis: differs the pointer types here are ours, and the code is the same
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
void sub_00000001409F5F90(Object_1409F5F90*, int);   // 0x00000001409F5F90
// iblis: differs the pointer types here are ours, and the code is the same
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitCalculateSizeX(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void sub_0000000140C98890(void*, int, int, void*, void*, int);   // 0x0000000140C98890
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void sub_0000000140C98DE0(void*, void*);   // 0x0000000140C98DE0
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140C9EC90(void*, int);   // 0x0000000140C9EC90
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140CA1D70(void*);   // 0x0000000140CA1D70
bool sub_0000000140CA1E10(void*);   // 0x0000000140CA1E10
void sub_0000000140CA3680(void*, void*, void*, int, void*);   // 0x0000000140CA3680

// 0x0000000140C992A0
void* sub_0000000140C992A0(D2GameStrc* pArg1, Object_140C992A0* pArg2, void* pArg3)
{
    int nLocal1 = pArg2->n00;
    unsigned int nLocal2 = pArg2->n04;
    int nLocal3 = pArg2->n08;
    int nLocal4 = pArg2->n0C;
    ROOM* pLocal5 = pArg2->p10;
    unsigned short nLocal6 = pArg2->n18;
    int nLocal7 = pArg2->n20;
    Object_140C992A0_1* pLocal8;
    switch (nLocal1)
    {
    case 0:
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_TEXT(nLocal2 < DataTablesGetNumPlayerClass(pArg1->gameVersion), "nClass < (DWORD)DataTablesGetNumPlayerClass(ptGame->gameVersion)");
        if (nLocal2 >= DataTablesGetNumPlayerClass(pArg1->gameVersion))
        {
            void* pLocal9 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal9;
        }
        break;
    case 1:
        pLocal8 = (Object_140C992A0_1*)sub_00000001403A85A0(pArg1->gameVersion, nLocal2);
        if (!pLocal8)
        {
            void* pLocal10 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal10;
        }
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_TEXT(pLocal8->an3C[3] & gdwBitMasks[1], "(((BYTE*)(ptStats->pdwFlags))[(MONFLAG_ENABLED) >> 3] & gdwBitMasks[(MONFLAG_ENABLED)&7])");
        if (!(pLocal8->an3C[3] & gdwBitMasks[1]))
        {
            void* pLocal11 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal11;
        }
    }
    UNIT* pLocal12 = (UNIT*)CreateUnit(pArg1->gameVersion, nLocal1);
    if (!pLocal12)
    {
        void* pLocal13 = nullptr;
        sub_0000000140CA1D70(pArg3);
        return pLocal13;
    }
    ++g_0000000149EAA2C8[nLocal1];
    pLocal12->eType = nLocal1;
    pLocal12->nClass = nLocal2;
    pLocal12->pGame = pArg1;
    UnitSetGameVersion(pLocal12, pArg1->gameVersion);
    UNITS_SetFlag(pLocal12, 0x4000000, 1);
    int nLocal14 = RoomGetLevelID(pLocal5);
    unsigned char nLocal15 = pArg1->gameVersion;
    bool bLocal16 = DrlgGetActNum(nLocal15, nLocal14);
    void* pLocal17 = &pArg1->n190;
    UNITS_SetDrlgAct(pLocal12, bLocal16, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal17, (void*)(unsigned long long)bLocal16));
    pLocal12->pQuestEventList = nullptr;
    if (nLocal1 != 0)
    {
        sub_0000000140C98D00(pLocal12, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        if (nLocal1 == 4)
        {
            sub_0000000140A3EF00(pLocal12);
            sub_0000000140C98DE0(pLocal12, sub_0000000140BA5230(pArg1));
        }
    }
    sub_00000001409F4B10(pLocal12, 1);
    sub_00000001409F5F90((Object_1409F5F90*)pLocal12, 11);
    int nLocal18;
    if (nLocal1 == 1 && nLocal6 & 2)
        nLocal18 = nLocal7;
    else
        nLocal18 = sub_0000000140C9EC90(pArg1, nLocal1);
    if (sub_0000000140CA1E10(pArg3))
        sub_0000000140CA3680(pArg3, pArg1, pLocal12, nLocal18, pArg2);
    pLocal12->cachedType = pLocal12->eType;
    pLocal12->cachedKind = pLocal12->nClass;
    pLocal12->sizeX = UnitCalculateSizeX(pLocal12);
    pLocal12->sizeY = UnitCalculateSizeY(pLocal12);
    if (nLocal6 & 1)
    {
        sub_0000000140C98890(pLocal12, nLocal3, nLocal4, pArg1, pLocal5, 1);
        switch (nLocal1)
        {
        case 0:
            if (UnitGetMode((UNIT const*)pLocal12) == 17 || !UnitGetMode((UNIT const*)pLocal12))
            {
                PATH_RemoveCollisionFootprintForUnit(pLocal12, 1);
                sub_00000001409E9FC0(pLocal12, 5);
                PATH_SetFootprintCollisionMask(sub_00000001409F41F0(pLocal12), 0x8000);
            }
            break;
        case 1:
            if (MONSTERS_IsDead(pLocal12) && !sub_00000001403A8D60(pArg1->gameVersion, nLocal2, 19))
            {
                PATH_RemoveCollisionFootprintForUnit(pLocal12, 1);
                sub_00000001409E9FC0(pLocal12, 5);
                PATH_SetFootprintCollisionMask(sub_00000001409F41F0(pLocal12), 0x8000);
            }
        }
    }
    UNIT* pLocal19 = pLocal12;
    sub_0000000140CA1D70(pArg3);
    return pLocal19;
}
