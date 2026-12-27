// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140914A00;
struct Object_140915950;
struct Object_140C25410;
struct UNIT;
struct Unit;
struct Object_140C25410
{
    char _unk0x00[0x14];
    int nMonsterColdDivisor;                // 0x14
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409149A0(void*, int);   // 0x00000001409149A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914A00(Object_140914A00*);   // 0x0000000140914A00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C23C10(void*, void*);   // 0x0000000140C23C10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C25080(unsigned char, void*, int, void*);   // 0x0000000140C25080
// iblis: differs the types here are placeholders, and the code is the same
int SUNITDMG_IsMonsterWithoutDeadCol(void*);   // 0x0000000140C25390
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C25410
void sub_0000000140C25410(UNIT* pArg1, D2UnitStrc* pArg2, int nArg3)
{
    if (nArg3 <= 0)
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg2, 11);
    D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal3 = sub_0000000140C23C10(pLocal2, pArg2);
    if (nLocal3 == 0)
        return;
    if (UnitGetType((UNIT*)pArg2) == 1 && nLocal3 < 0)
    {
        Object_140C25410* ptDifficultyLevel = (Object_140C25410*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal2->gameVersion, pLocal2->bDifficultyLevel);
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        D2_ASSERT(ptDifficultyLevel->nMonsterColdDivisor);
        if (ptDifficultyLevel->nMonsterColdDivisor != 0)
            nArg3 /= ptDifficultyLevel->nMonsterColdDivisor;
    }
    nArg3 = nArg3 > 1 ? nArg3 : 1;
    int nLocal4 = pLocal2->nFrame + nArg3;
    if (!pLocal1)
    {
        SKILLS_GetPassiveState(pArg2, 11, 1);
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 593);
        int nLocal6 = UnitGetType(pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal6, nLocal5);
        EVENT_SetEvent((Game*)pLocal2, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
        sub_0000000140914A40((D2StatListStrc*)pLocal1, 11);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)sub_0000000140C25080);
        sub_0000000140911120(pArg2, pLocal1, 1);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 67, nLocal3, 0);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 68, nLocal3, 0);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 69, nLocal3, 0);
        UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 606);
    }
    else
    {
        int nLocal7 = sub_0000000140914A00((Object_140914A00*)pLocal1);
        if (nLocal7 < nLocal4)
        {
            sub_00000001409149A0(pLocal1, nLocal4);
            EVENT_SetEvent((Game*)pLocal2, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
        }
    }
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < 20 && SUNITDMG_IsMonsterWithoutDeadCol(pArg2))
    {
        SKILLS_GetPassiveState(pArg2, 107, 1);
        return;
    }
    SKILLS_GetPassiveState(pArg2, 107, 0);
}
