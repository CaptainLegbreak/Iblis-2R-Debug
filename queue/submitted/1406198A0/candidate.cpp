// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x189];
    unsigned char n1AE;                     // 0x1AE
    unsigned char n1AF;                     // 0x1AF
    unsigned char n1B0;                     // 0x1B0
    unsigned char n1B1;                     // 0x1B1
    char _unk0x1B2[0x2];
    unsigned char n1B4;                     // 0x1B4
};

int sub_00000001403690C0();   // 0x00000001403690C0
void* sub_000000014036B3B0();   // 0x000000014036B3B0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140619D70(void*, void*, void*);   // 0x0000000140619D70
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014061A0D0(void*);   // 0x000000014061A0D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001406318C0(UNIT*);   // 0x00000001406318C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0BC0(void*, void*);   // 0x0000000140AF0BC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0F10(UNIT*, UNIT*);   // 0x0000000140AF0F10

// 0x00000001406198A0
void* sub_00000001406198A0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!sub_00000001409F4340(pArg1))
        return nullptr;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2084);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    int nLocal4 = 3;
    UNIT* pLocal5 = (UNIT*)sub_000000014039A770(pArg1);
    void* pLocal6 = nullptr;
    if (!pArg1 || !pLocal3)
        return nullptr;
    if (pArg2)
    {
        void* pLocal7;
        int nLocal8;
        int nLocal9;
        int nLocal10;
        int nLocal11;
        if (pLocal3->n1B0 && !(nLocal11 = sub_00000001403690C0(), (nLocal10 = UnitGetType(pArg2), (nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2093), (nLocal8 = GetUnitCastId(pArg1), (pLocal7 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal7, nLocal8, nLocal9, nLocal10, nLocal11)))))))
            return nullptr;
        if (sub_0000000140AF0F10(pArg1, pArg2))
            return nullptr;
        sub_0000000140AF0BC0(pArg1, pArg2);
        if (!sub_00000001409F4750(pArg2))
            return nullptr;
        if (pLocal5 && !sub_000000014039F820(pLocal5, pArg2, -1) && !pLocal3->n1AF)
            return nullptr;
    }
    if (pLocal5 && pArg2 && pLocal3->an24[0] & gdwBitMasks[2])
    {
        switch (UnitGetType(pLocal5))
        {
        case 0:
        case 1:
            if (StatsGetCurrentStat(pLocal5, 166, 0) || sub_0000000140912590(pLocal5, 156, 0) || StatsGetCurrentStat(pLocal5, 166, 48))
                nLocal4 = sub_00000001406318C0(pArg1);
        }
    }
    if ((pArg2 || nArg3 != 0 || pLocal3->n1B4) && nLocal4 & 2)
    {
        if (pLocal3->n1B0 && pArg2)
        {
            int nLocal12 = pLocal5 ? UnitGetType(pLocal5) : 6;
            int nLocal13 = pLocal5 ? UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x20C6) : -1;
            int nLocal14 = sub_0000000140AF0260(pArg1);
            int nLocal15 = pLocal3->n1B1;
            int nLocal16 = sub_00000001403690C0();
            int nLocal17 = UnitGetType(pArg2);
            int nLocal18 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x20C8);
            int nLocal19 = GetUnitCastId(pArg1);
            void* pLocal20 = sub_000000014036B3B0();
            sub_00000001409A20F0(pLocal20, nLocal19, nLocal18, nLocal17, nLocal16, nLocal15, nLocal12, nLocal13, nLocal14);
        }
        bool bLocal21 = sub_0000000140619D70(pArg1, pArg2, pLocal6);
        if (!bLocal21)
            return nullptr;
    }
    if (pArg2 && !pLocal3->n1AE)
        return nullptr;
    if (nLocal4 & 1)
        sub_000000014061A0D0(pArg1);
    return pLocal6;
}
