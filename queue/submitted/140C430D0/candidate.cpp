// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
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
    char _unk0x00[0xB4];
    int anB4[1];                            // 0xB4
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
void SUNITDMG_ScaleDamage(void*, float);   // 0x0000000140C23FC0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C430D0
void sub_0000000140C430D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1949);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 6474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats != nullptr);
    if (ptStats && ptStats->anB4[0] != -1)
    {
        int nLocal3 = sub_0000000140AF0030(pArg2);
        int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x194F);
        int nLocal5 = ptStats->anB4[0];
        UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
        unsigned char nLocal7 = pArg1->gameVersion;
        int nLocal8 = sub_0000000140AE7410(nLocal7, pArg2, pLocal6, nLocal5, nLocal4, nLocal3);
        int nLocal9 = 0;
        nLocal8 = *(int*)bcMax(&nLocal9, &nLocal8);
        SUNITDMG_ScaleDamage(pArg4, (float)((double)nLocal8 / 100.0));
    }
}
