// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2UnitStrc
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    char _unk0x90[0x58];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140A007E0
void sub_0000000140A007E0(D2UnitStrc* hUnit, int nArg2, int nArg3)
{
#line 4376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2UnitStrc* pLocal1 = hUnit;
    pLocal1->nE8 = nArg2;
    pLocal1->nEC = nArg3;
    if (pLocal1->p88)
    {
        SKILLS_GetPassiveState(hUnit, 98, 1);
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(hUnit, 98);
        if (!pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1127);
            int nLocal4 = UnitGetType((UNIT*)hUnit);
            pLocal2 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal4, nLocal3);
            if (!pLocal2)
                return;
            sub_0000000140914A40((D2StatListStrc*)pLocal2, 98);
            sub_0000000140911120(hUnit, pLocal2, 1);
        }
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hUnit);
        StatListSetStat(nLocal5, pLocal2, 353, nArg2, 0);
        StatListSetStat(nLocal5, pLocal2, 354, nArg3, 0);
    }
    UNITS_SetFlag((UNIT*)hUnit, 0x400, 1);
}
