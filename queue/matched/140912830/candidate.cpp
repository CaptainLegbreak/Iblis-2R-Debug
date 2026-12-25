// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct Object_1403B12F0;
struct Object_140912830;
struct UNIT;
struct Object_140912830
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

void* sub_00000001403B12F0(Object_1403B12F0*);   // 0x00000001403B12F0
void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
void sub_00000001409211E0(void*, void*);   // 0x00000001409211E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140912830
void sub_0000000140912830(UNIT* hUnit, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (nArg3 == 0)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    StatListAddStat(nLocal2, pLocal1, nArg2, nArg3, nArg4);
    if (nArg3 > 0)
    {
        Object_140912830 tLocal3;
        tLocal3.p00 = hUnit;
        tLocal3.n08 = nArg2;
        tLocal3.n0C = nArg3;
        void* pLocal4 = sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750());
        sub_00000001409211E0(pLocal4, &tLocal3);
    }
}
