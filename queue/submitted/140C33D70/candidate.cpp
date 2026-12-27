// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x68];
    int anA4[1];                            // 0xA4
};

int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
void MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(void*, void*, int, int, int);   // 0x0000000140C33BE0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C33D70
int sub_0000000140C33D70(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5A8);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (pLocal3 && pLocal3->an3A[0] >= 0)
    {
        int nLocal4 = sub_0000000140AF0030(pArg2);
        int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5AB);
        int nLocal6 = pLocal3->anA4[0];
        UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
        unsigned char nLocal8 = pArg1->gameVersion;
        int nLocal9 = sub_0000000140AE7410(nLocal8, pArg2, pLocal7, nLocal6, nLocal5, nLocal4);
        MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(pArg1, pArg2, pLocal3->an3A[0], 0, nLocal9);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
