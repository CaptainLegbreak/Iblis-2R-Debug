// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_14070D040)(void*, int);
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070D040;
struct UNIT;
struct Object_14070D040
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x9];
    short n1A;                              // 0x1A
    char _unk0x1C[0x14];
    short n30;                              // 0x30
    short n32;                              // 0x32
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Fn_14070D040 g_0000000149978310[];   // 0x0000000149978310
int sub_000000014036B240();   // 0x000000014036B240
void sub_0000000140706900(void*, int, int, int, int, int, void*, void*, int);   // 0x0000000140706900
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014070D040
void sub_000000014070D040(UNIT* hUnit, int nArg2)
{
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070D040* pLocal2 = (Object_14070D040*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    if (pLocal2->an10[5] & gdwBitMasks[0])
    {
        if (UnitGetType(hUnit) == 1 && UnitGetMode((UNIT const*)hUnit) == 12)
            return;
        if (!UnitGetType(hUnit) && UnitGetMode((UNIT const*)hUnit) == 17)
            return;
    }
    if (pLocal2->n1A >= 0 && pLocal2->n1A < 31 && g_0000000149978310[pLocal2->n1A])
        g_0000000149978310[pLocal2->n1A](hUnit, nArg2);
    if (pLocal2->n30 >= 0)
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (!pLocal3)
            return;
        int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 350, 0);
        int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 351, 0);
        int nLocal6 = STATLIST_GetStatValue(nLocal1, pLocal3, 202, 0);
        if (nLocal6 == 0)
        {
            nLocal6 = sub_000000014036B240();
            StatListSetStat(nLocal1, pLocal3, 202, nLocal6, 0);
        }
        short nLocal7 = pLocal2->n30;
        short nLocal8 = pLocal2->n32;
        sub_0000000140706900(hUnit, nLocal4, nLocal5, nLocal6, 1, nArg2, &nLocal7, &nLocal8, 1);
    }
}
