// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct Object_1409F4B40;
struct Object_140AF8D70;
struct Record_1400C5F30;
struct Stats_140292150;
struct UNIT;
struct Unit;
struct Object_140AF6500;
struct Object_140AF6500;
struct Object_140AF6500_2;
struct Object_140AF6500_4;
struct Object_140AF6500
{
    int _unk0x00[33];
};
struct Object_140AF6500_2
{
    char _unk0x00[0x24];
    unsigned char a24[232];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x48];
    unsigned char n155;                 // 0x155
    unsigned char n156;                 // 0x156
    unsigned char n157;                 // 0x157
    char _unk0x158[0x5E];
    short n1B6;                         // 0x1B6
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
};
struct Object_140AF6500_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0xC];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the caller passes 5 arguments
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* Weapon(UNIT*);   // 0x00000001409FD420
void* sub_00000001409FD6F0(UNIT*);   // 0x00000001409FD6F0
void sub_0000000140A00380(UNIT*);   // 0x0000000140A00380
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetMinDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF35C0
int MISSILE_GetMaxDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3770
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
int sub_0000000140AF3CD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0
bool sub_0000000140AF4FB0(Unit*, Unit*);   // 0x0000000140AF4FB0
void sub_0000000140AF8D70(Object_140AF8D70*, UNIT*, int);   // 0x0000000140AF8D70
void sub_0000000140AF9870(Stats_140292150*, int);   // 0x0000000140AF9870

// 0x0000000140AF6500
void MISSILE_GetSpecialParamValue(Object_140AF6500_4* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    Object_140AF6500 tLocal1 = {};
    *(Object_140AF6500*)pArg1 = tLocal1;
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg2 && pArg4 && UnitGetType((UNIT*)pArg4) == 3, "hUnit && hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg2 || !pArg4 || UnitGetType((UNIT*)pArg4) != 3)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg4);
    int nLocal3 = UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA75);
    Object_140AF6500_2* ptStats = (Object_140AF6500_2*)sub_00000001403A81B0(nLocal2, nLocal3);
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return;
    }
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    if (ptStats->n1B6 > 0 || ptStats->a24[1] & ((int*)gdwBitMasks)[7])
    {
        int nLocal5 = ptStats->n1B6;
        if (ptStats->a24[1] & ((int*)gdwBitMasks)[7])
        {
            nLocal5 = sub_0000000140AF0260((UNIT*)pArg4);
            if (nLocal5 <= 0)
            {
                nLocal5 = ptStats->n1B6;
            }
        }
        D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal5);
#line 2703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT_TEXT(ptSkill, "ptSkill");
        if (!ptSkill)
        {
            return;
        }
        nLocal7 = 0;
        nLocal8 = ptSkill->nSrcDamage;
        if (ptStats->n155 == 255)
        {
            nLocal8 = 0;
        }
        nLocal9 = SKILLS_GetMinPhysDamage(nLocal2, pArg2, nLocal5, nArg5, 0);
        nLocal10 = SKILLS_GetMaxPhysDamage(nLocal2, pArg2, nLocal5, nArg5, 0);
        nLocal11 = ptSkill->n284;
        nLocal12 = SKILLS_GetMinElemDamage(nLocal2, pArg2, nLocal5, nArg5, 1);
        nLocal13 = SKILLS_GetMaxElemDamage(nLocal2, pArg2, nLocal5, nArg5, 1);
        nLocal14 = SKILLS_GetElementalLength(nLocal2, pArg2, nLocal5, nArg5, 1);
    }
    else
    {
        nLocal8 = ptStats->n155;
        nLocal7 = ptStats->n156;
        nLocal9 = MISSILE_GetMinDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal10 = MISSILE_GetMaxDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal11 = ptStats->n10C;
        nLocal12 = MISSILE_GetMinElemDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal13 = MISSILE_GetMaxElemDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal14 = sub_0000000140AF3CD0(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        if (ptStats->a24[1] & ((int*)gdwBitMasks)[0])
        {
            nLocal12 += (int)(long long)sub_000000014040F460(nLocal12, sub_00000001409D6A30(pArg2, nLocal11), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAB0);
            nLocal13 += (int)(long long)sub_000000014040F460(nLocal13, sub_00000001409D6A30(pArg2, nLocal11), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAB1);
        }
    }
    if (ptStats->n157 & 1)
    {
        pArg1->n00 |= 256;
    }
    if (ptStats->n157 & 2)
    {
        pArg1->n00 |= 512;
    }
    if (ptStats->n157 & 4)
    {
        pArg1->n00 |= 0x400;
    }
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    int nLocal18 = 0;
    int nLocal19 = 0;
    void* pLocal20 = 0;
    if (nLocal8)
    {
        pArg1->n00 |= 1;
        if (!UnitGetType((UNIT*)pArg2))
        {
            pLocal20 = Weapon((UNIT*)pArg2);
        }
        else
        {
            if (UnitGetType((UNIT*)pArg2) == 1 && UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xACF))
            {
                pLocal20 = sub_00000001409FD6F0((UNIT*)pArg2);
            }
        }
        unsigned char nLocal21 = nArg6 ? nArg7 : (unsigned char)sub_0000000140AF4FB0((Unit*)pArg2, (Unit*)pLocal20);
        if (nLocal21)
        {
            pArg1->n00 |= 2;
        }
        int nLocal22 = 0;
        if (pLocal20 && UnitGetType((UNIT*)pLocal20) == 4)
        {
            if (ptStats->a24[1] & ((int*)gdwBitMasks)[6] && ITEMS_CheckWeaponIfTwoHanded(pLocal20))
            {
                nLocal8 = nLocal8 / 2;
            }
            nLocal22 += SKILLS_GetWeaponMasteryBonus(pArg2, pLocal20, 0, 1);
            int nLocal23 = (short)sub_0000000140A470B0((UNIT*)pLocal20);
            if (nLocal23)
            {
                nLocal22 += StatsGetCurrentStat((UNIT*)pArg2, 0, 0) * nLocal23 / 100;
            }
            nLocal23 = (short)sub_0000000140A471C0((UNIT*)pLocal20);
            if (nLocal23)
            {
                nLocal22 += StatsGetCurrentStat((UNIT*)pArg2, 2, 0) * nLocal23 / 100;
            }
            if (sub_0000000140A42290((UNIT*)pLocal20))
            {
                nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 159, 0) << 8;
                nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 160, 0) << 8;
            }
            else
            {
                void* pLocal24 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAF8);
                unsigned char nLocal25 = 0;
                if (pLocal24 && sub_0000000140A704A0(pArg2, pLocal24, 0) == 2)
                {
                    nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0) << 8;
                    nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0) << 8;
                }
                else
                {
                    nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0) << 8;
                    nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0) << 8;
                }
            }
            if (ITEMSIsA((UNIT*)pLocal20, 57))
            {
                pArg1->n78 += 50;
            }
        }
        else
        {
            if (UnitGetType((UNIT*)pArg2) == 1 && MONSTERS_GetHirelingAct((UNIT*)pArg2))
            {
                nLocal17 += StatsGetCurrentStat((UNIT*)pArg2, 2, 0);
            }
            nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0) << 8;
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0) << 8;
        }
        nLocal15 = nLocal15 * nLocal8 / 128;
        nLocal16 = nLocal16 * nLocal8 / 128;
        nLocal17 += nLocal22;
        nLocal17 += StatsGetCurrentStat((UNIT*)pArg2, 25, 0);
        nLocal18 += StatsGetCurrentStat((UNIT*)pArg2, 18, 0);
        nLocal19 += StatsGetCurrentStat((UNIT*)pArg2, 17, 0);
        int nLocal26 = StatsGetCurrentStat((UNIT*)pArg2, 121, 0);
        int nLocal27 = pArg1->n74;
        pArg1->n74 = nLocal27 + nLocal26;
        int nLocal28 = StatsGetCurrentStat((UNIT*)pArg2, 122, 0);
        int nLocal29 = pArg1->n78;
        pArg1->n78 = nLocal29 + nLocal28;
        int nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 120, 0);
        int nLocal31 = pArg1->n7C;
        pArg1->n7C = nLocal31 + nLocal30;
        if (StatsGetCurrentStat((UNIT*)pArg2, 103, 0))
        {
            pArg1->n00 |= 256;
        }
        if (StatsGetCurrentStat((UNIT*)pArg2, 104, 0))
        {
            pArg1->n00 |= 512;
        }
        if (StatsGetCurrentStat((UNIT*)pArg2, 106, 0))
        {
            pArg1->n00 |= 0x400;
        }
    }
    else
    {
        if (nLocal7 && pArg3)
        {
            unsigned char nLocal32 = nArg6 ? nArg7 : (unsigned char)sub_0000000140AF4FB0((Unit*)pArg2, (Unit*)pLocal20);
            if (nLocal32)
            {
                pArg1->n00 |= 2;
            }
            nLocal15 = StatsGetCurrentStat((UNIT*)pArg3, 21, 0);
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg3, 22, 0);
            nLocal15 = nLocal15 * nLocal7 / 128;
            nLocal16 = nLocal16 * nLocal7 / 128;
            nLocal17 += StatsGetCurrentStat((UNIT*)pArg3, 25, 0);
            nLocal18 += StatsGetCurrentStat((UNIT*)pArg3, 18, 0);
            nLocal19 += StatsGetCurrentStat((UNIT*)pArg3, 17, 0);
            int nLocal33 = StatsGetCurrentStat((UNIT*)pArg3, 121, 0);
            int nLocal34 = pArg1->n74;
            pArg1->n74 = nLocal34 + nLocal33;
            int nLocal35 = StatsGetCurrentStat((UNIT*)pArg3, 122, 0);
            int nLocal36 = pArg1->n78;
            pArg1->n78 = nLocal36 + nLocal35;
            int nLocal37 = StatsGetCurrentStat((UNIT*)pArg3, 120, 0);
            int nLocal38 = pArg1->n7C;
            pArg1->n7C = nLocal38 + nLocal37;
        }
    }
    if (pArg4)
    {
        nLocal17 += StatsGetCurrentStat((UNIT*)pArg4, 25, 0);
    }
    if (nLocal18 > nLocal19)
    {
        nLocal17 += nLocal18;
    }
    else
    {
        nLocal17 += nLocal19;
    }
    nLocal17 = nLocal17 > -90 ? nLocal17 : -90;
    pArg1->n80 = nLocal17;
    nLocal15 += nLocal9;
    nLocal16 += nLocal10;
    pArg1->n04 = nLocal15;
    pArg1->n08 = nLocal16;
    if (nLocal11)
    {
        nLocal15 = nLocal12;
        nLocal16 = nLocal13;
        switch (nLocal11)
        {
        case 1:
            pArg1->n0C = nLocal15;
            pArg1->n10 = nLocal16;
            pArg1->n14 = nLocal14;
            break;
        case 2:
            pArg1->n18 = nLocal15;
            pArg1->n1C = nLocal16;
            break;
        case 3:
            pArg1->n20 = nLocal15;
            pArg1->n24 = nLocal16;
            break;
        case 4:
        case 12:
            pArg1->n28 = nLocal15;
            pArg1->n2C = nLocal16;
            pArg1->n30 = nLocal14;
            break;
        case 5:
            pArg1->n34 = nLocal15;
            pArg1->n38 = nLocal16;
            pArg1->n3C = nLocal14;
            break;
        case 6:
            pArg1->n4C = nLocal15;
            pArg1->n50 = nLocal16;
            break;
        case 7:
            pArg1->n54 = nLocal15;
            pArg1->n58 = nLocal16;
            break;
        case 8:
            pArg1->n5C = nLocal15;
            pArg1->n60 = nLocal16;
            break;
        case 9:
            pArg1->n64 = nLocal14;
            break;
        case 11:
            pArg1->n68 = nLocal15;
            pArg1->n6C = nLocal16;
            pArg1->n70 = nLocal14;
        }
    }
    if (nLocal8)
    {
        sub_0000000140A00380((UNIT*)pArg2);
        sub_0000000140AF8D70((Object_140AF8D70*)pArg1, (UNIT*)pArg2, 8);
        sub_0000000140AF9870((Stats_140292150*)pArg1, nLocal8);
        return;
    }
    if (nLocal7 && pArg3)
    {
        sub_0000000140AF8D70((Object_140AF8D70*)pArg1, (UNIT*)pArg3, 0);
        sub_0000000140AF9870((Stats_140292150*)pArg1, nLocal7);
    }
}
