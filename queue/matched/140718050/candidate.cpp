// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_00000001409F9A70(void*, int);   // 0x00000001409F9A70

// 0x0000000140718050
void sub_0000000140718050(UNIT* hMissile, int nArg2)
{
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    if (nArg2 == 0)
        return;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)hMissile);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(hMissile, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 141));
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->n1A0;
    int nLocal4 = (nLocal3 << 8) / nArg2;
    sub_00000001409F9A70(hMissile, nLocal4);
}
