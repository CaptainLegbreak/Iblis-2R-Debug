// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2GameStrc;
struct Object_140C41900;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C41900
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0xB4];
    int anB4[1];                            // 0xB4
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140C33380(void*, void*, void*, void*, int);   // 0x0000000140C33380
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C41900
void sub_0000000140C41900(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C41900* pArg4)
{
#line 5987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UNITS_GetUnitClassId(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1764);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->anB4[0];
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, hMissile);
    unsigned char nLocal6 = pArg1->nDataSet;
    int nLocal7 = sub_0000000140AE7410(nLocal6, hMissile, pLocal5, nLocal4, -1, -1);
    if (nLocal7 <= 0)
        return;
    nLocal7 = nLocal7 < 100 ? nLocal7 : 100;
    int nLocal8 = (int)sub_000000014040F460(pArg4->n18, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1770);
    nLocal8 = nLocal8 < pArg4->n18 ? nLocal8 : pArg4->n18;
    pArg4->n18 -= nLocal8;
    sub_0000000140C33380(pArg1, hMissile, pArg3, pArg4, nLocal8);
}
