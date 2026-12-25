// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2SeedStrc;
struct Object_140C42870;
struct Object_140C42870_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C42870_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140C42870
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140C42870
void sub_0000000140C42870(Object_140C42870* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140C42870_1* pArg4)
{
#line 6319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18B4);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = 0;
    if (!UnitGetType(pArg3))
    {
        if (pLocal3->an9C[0] >= 1)
            nLocal4 = pLocal3->an9C[1];
    }
    else if (UnitGetType(pArg3) == 1)
    {
        if (pLocal3->an9C[0] < 1)
        {
            int nLocal5;
            unsigned char nLocal6;
            if ((nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18C6), (nLocal6 = pArg1->n106, sub_00000001403A8D60(nLocal6, nLocal5, 10))))
                nLocal4 = pLocal3->an9C[1];
        }
        else if (pLocal3->an9C[0] == 1)
        {
            int nLocal7;
            unsigned char nLocal8;
            if ((nLocal7 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18CD), (nLocal8 = pArg1->n106, sub_00000001403A8D60(nLocal8, nLocal7, 10))))
                nLocal4 = pLocal3->an9C[1] << 1;
            else
            {
                int nLocal9 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18D1);
                unsigned char nLocal10 = pArg1->n106;
                if (!sub_00000001403A8D60(nLocal10, nLocal9, 11))
                    nLocal4 = pLocal3->an9C[1];
            }
        }
        else if (pLocal3->an9C[0] > 1)
        {
            int nLocal11;
            unsigned char nLocal12;
            if ((nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18D8), (nLocal12 = pArg1->n106, sub_00000001403A8D60(nLocal12, nLocal11, 10))))
                nLocal4 = pLocal3->an9C[1] * 3;
            else
            {
                int nLocal13 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18DC);
                unsigned char nLocal14 = pArg1->n106;
                if (!sub_00000001403A8D60(nLocal14, nLocal13, 11))
                    nLocal4 = pLocal3->an9C[1] << 1;
                else
                    nLocal4 = pLocal3->an9C[1];
            }
        }
    }
    if (nLocal4 <= 0)
        return;
    if (sub_0000000140491090(UNITS_GetSeed(hMissile), 100) < nLocal4)
        pArg4->n04 |= 8;
}
