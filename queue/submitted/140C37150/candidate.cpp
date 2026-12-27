// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1409F65C0;
struct Object_140BC19B0;
struct Object_140C026E0;
struct Record_1400C5F30;
struct UNIT;
struct sub_0000000140C02660_Arg;
struct sub_0000000140C02660_Arg
{
    sub_0000000140C02660_Arg(unsigned char);   // 0x0000000140C02660
    sub_0000000140C02660_Arg(const sub_0000000140C02660_Arg&);
    char _unk0x00[0x20];
};
struct Object_140C026E0
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x13E];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    char _unk0x149[0x37];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
    unsigned short nD4;                     // 0xD4
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};

extern unsigned char g_0000000145D1DE1F;   // 0x0000000145D1DE1F
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
int sub_0000000140BF3B60(void*, void*, int, int, int, void*, int, sub_0000000140C02660_Arg);   // 0x0000000140BF3B60
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140C026E0(Object_140C026E0*);   // 0x0000000140C026E0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
void MISSMODE_FillDamageParams(void*, void*, void*, void*, void*);   // 0x0000000140C32240
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C37150
int sub_0000000140C37150(D2GameStrc* pArg1, UNIT* pArg2, int nDelay, int nRadius)
{
#line 2483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay > 0);
    if (nDelay <= 0)
        return 2;
#line 2488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nRadius > 0);
    if (nRadius <= 0)
        return 2;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x9BE);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = sub_0000000140AF0260(pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal7 = sub_0000000140AF0A60(pArg2);
    if (!(nLocal7 % nDelay))
    {
        Object_140C026E0 tLocal8;
        sub_0000000140C026E0(&tLocal8);
        MISSMODE_FillDamageParams(pArg1, pLocal6, pArg2, nullptr, &tLocal8);
        tLocal8.n00 |= pLocal3->nD0;
        tLocal8.n04 |= pLocal3->nD4;
        int nLocal9 = sub_0000000140AF2B00(pArg2);
        if (nLocal9 & 0xF0 && nLocal9 & 0xF)
        {
            tLocal8.n144 = nLocal9;
            tLocal8.n148 = 1;
        }
        int nLocal10 = 0;
        if (pLocal6)
        {
            nLocal10 = GetUnitCastId(pLocal6);
            sub_00000001409F65C0((Object_1409F65C0*)pLocal6, GetUnitCastId(pArg2));
        }
        sub_0000000140BF3B60(pArg1, pArg2, 0, 0, nRadius, &tLocal8, pLocal5->n70, sub_0000000140C02660_Arg(g_0000000145D1DE1F));
        if (pLocal6)
            sub_00000001409F65C0((Object_1409F65C0*)pLocal6, nLocal10);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal8));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
