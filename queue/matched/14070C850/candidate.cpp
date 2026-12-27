// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070C850;
struct UNIT;
struct Object_14070C850
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x10];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x4];
    short n26;                              // 0x26
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_000000014039ED60(void*);   // 0x000000014039ED60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014070FE40(UNIT*);   // 0x000000014070FE40
void sub_0000000140710010(void*, int);   // 0x0000000140710010
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140710410(UNIT*);   // 0x0000000140710410
void* sub_0000000140711A20(void*);   // 0x0000000140711A20
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_0000000140915380(unsigned char, D2StatListStrc*);   // 0x0000000140915380
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014070C850
void sub_000000014070C850(UNIT* hUnit, int nArg2)
{
#line 1373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070C850* pLocal2 = (Object_14070C850*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->an10[5] & gdwBitMasks[0])
    {
        if (UnitGetType(hUnit) == 1 && UnitGetMode((UNIT const*)hUnit) == 12)
        {
            SKILLS_GetPassiveState(hUnit, nArg2, 1);
            return;
        }
        if (!UnitGetType(hUnit) && UnitGetMode((UNIT const*)hUnit) == 17)
        {
            SKILLS_GetPassiveState(hUnit, nArg2, 1);
            return;
        }
    }
    unsigned char nLocal3 = 1;
    if (StatsGetState_1409D1C80(hUnit, nArg2))
    {
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (!(pLocal2->an10[4] & gdwBitMasks[5]))
            sub_0000000140915380(nLocal1, (D2StatListStrc*)pLocal4);
        else
            nLocal3 = 0;
    }
    else if (pLocal2->n26 >= 0)
        sub_0000000140601530(pLocal2->n26, hUnit, 0, 0, 0);
    SKILLS_GetPassiveState(hUnit, nArg2, 1);
    if (pLocal2->n21)
        sub_000000014070FE40(hUnit);
    if (nLocal3)
        sub_0000000140710010(hUnit, nArg2);
    if (nArg2 == 1)
    {
        void* pLocal5 = sub_0000000140711A20(sub_0000000140A2E750());
        UNIT* pLocal6 = hUnit;
        sub_00000001403A8B00(pLocal5, &pLocal6);
    }
    if (UnitIsDead(hUnit) && sub_00000001409D2F20(hUnit) || sub_000000014039ED60(hUnit) && sub_00000001409D2F70(hUnit))
    {
        sub_00000001409F4060(hUnit, 1);
        sub_00000001409F4840(hUnit, 1);
        sub_00000001409F4720(hUnit, 0);
    }
    if (pLocal2->an10[0] & gdwBitMasks[4])
        sub_0000000140710410(hUnit);
}
