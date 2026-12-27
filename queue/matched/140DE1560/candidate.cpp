// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SearchStrc;
struct D2SkillsTxt;
struct Search_140466350;
struct UNIT;
struct D2SearchStrc
{
    D2SkillsTxt* p00;                       // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void(*)(void*,void*,UNIT*,Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D780D0(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140D780D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DE4C10(void*, void*, void*, void*);   // 0x0000000140DE4C10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DE4FD0(void*, void*, int);   // 0x0000000140DE4FD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE1560
int sub_0000000140DE1560(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SearchStrc tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n10 = 0;
    tLocal2.p00 = pLocal1;
    tLocal2.n08 = nArg3;
    tLocal2.n0C = nArg4;
    int nLocal3 = pLocal1->c112;
    int nLocal4 = sub_0000000140DE4FD0(pArg1, pArg2, nLocal3);
    switch (nLocal4)
    {
    case 1:
        tLocal2.n10 = 0;
        break;
    case 2:
        tLocal2.n10 = 1;
        break;
    case 3:
        tLocal2.n10 = 2;
        break;
    default:
        tLocal2.n10 = 0;
    }
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        unsigned char nLocal5 = 1;
        sub_0000000140D780D0(pArg1, pArg2, (void*)sub_0000000140DE4C10, &tLocal2, nLocal3, 1);
    }
    else
        sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140DE4C10, &tLocal2, false);
    return 1;
}
