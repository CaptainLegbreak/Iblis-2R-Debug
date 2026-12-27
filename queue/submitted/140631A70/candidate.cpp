// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Seed.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409D8060(void*, void*, void*, int, void*);   // 0x00000001409D8060
// iblis: differs the function keeps parameters of other sizes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* Weapon(UNIT*);   // 0x00000001409FD420
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0B40(void*);   // 0x0000000140AF0B40
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140631A70
void sub_0000000140631A70(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    if (pArg2 && UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal4 = sub_00000001403A81B0(nLocal3, sub_0000000140AF0B40(pArg1));
    if (!(pLocal4->an24[0] & gdwBitMasks[2]))
        return;
    int nLocal5 = StatsGetCurrentStat(pArg2, 166, 0);
    int nLocal6 = nLocal5 + sub_0000000140912590(pArg2, 156, 0);
    if (!UnitGetType(pArg2))
    {
        void* pLocal7 = Weapon(pArg2);
        nLocal6 += sub_00000001409D8060(pArg2, pLocal7, nullptr, 3, nullptr);
    }
    if (nLocal6 == 0)
        return;
    D2SeedStrc tLocal8;
    if (!UnitGetType(pArg2) && UnitGetControl(sub_0000000140367E00()) != pArg2)
    {
        nLocal6 = 100;
        sub_0000000140A3EC10(&tLocal8, 0);
    }
    else
    {
        int nLocal9 = STATLIST_GetUnitBaseStat(pArg2, 328, 0);
        sub_0000000140A3EC10(&tLocal8, nLocal9);
    }
    int nLocal10 = 4;
    while (nLocal1 != 0 && nLocal2 < nLocal10)
    {
        if (sub_0000000140491100(&tLocal8, 100) < nLocal6)
            ++nLocal2;
        else
            nLocal1 = 0;
    }
    STATLIST_SetUnitStat(pArg1, 328, nLocal2, 0);
}
