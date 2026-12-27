// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070CB10;
struct UNIT;
struct Object_14070CB10
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x8];
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x10];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x6];
    short n28;                              // 0x28
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014070D6C0(void*, int);   // 0x000000014070D6C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014070FE40(UNIT*);   // 0x000000014070FE40
void sub_0000000140710410(UNIT*);   // 0x0000000140710410
void* sub_0000000140711A40(void*);   // 0x0000000140711A40
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914A80(D2StatListStrc*);   // 0x0000000140914A80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140B2BD10(unsigned char, int);   // 0x0000000140B2BD10

// 0x000000014070CB10
void sub_000000014070CB10(UNIT* hUnit, int nArg2)
{
#line 1458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070CB10* pLocal2 = (Object_14070CB10*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (StatsGetState_1409D1C80(hUnit, nArg2))
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (pLocal3 && nArg2 == sub_0000000140914A80((D2StatListStrc*)pLocal3))
        {
            sub_00000001409160B0(hUnit, pLocal3);
            sub_00000001409147C0(nLocal1, pLocal3);
        }
        if (pLocal2->n28 >= 0)
            sub_0000000140601530(pLocal2->n28, hUnit, 0, 0, 0);
    }
    SKILLS_GetPassiveState(hUnit, nArg2, 0);
    if (pLocal2->n21)
        sub_000000014070FE40(hUnit);
    if (pLocal2->n0C >= 0)
    {
        int nLocal4 = pLocal2->n0C >= 0 ? pLocal2->n0C : -1;
        if (nLocal4 != -1)
        {
            int nLocal5 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)hUnit), nLocal4);
            D2SeedStrc* pLocal6 = UNITS_GetSeed(hUnit);
            nLocal4 += sub_0000000140491100(pLocal6, nLocal5);
        }
        sub_000000014053BCA0(hUnit, nLocal4, 4, 0, -1, -1, 0);
    }
    if (pLocal2->an02[0] >= 0)
        sub_000000014070D6C0(hUnit, pLocal2->an02[0]);
    if (pLocal2->an02[1] >= 0)
        sub_000000014070D6C0(hUnit, pLocal2->an02[1]);
    if (nArg2 == 1)
    {
        void* pLocal7 = sub_0000000140711A40(sub_0000000140A2E750());
        UNIT* pLocal8 = hUnit;
        sub_00000001403A8B00(pLocal7, &pLocal8);
    }
    if (pLocal2->an10[0] & gdwBitMasks[4])
    {
        sub_0000000140710410(hUnit);
        return;
    }
    UnitUpdateAnimRateAndVel(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x5EF);
}
