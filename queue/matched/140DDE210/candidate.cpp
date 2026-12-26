// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Object_140BC19B0;
struct Object_140C1F9A0;
struct Object_140C1F9A0_1;
struct UNIT;
struct Object_140DDE210;
struct Object_140DDE210_1;
struct Object_140DDE210_2;
struct Object_140DDE210_3;
struct Object_140DDE210_4;
struct Object_140DDE210_5;
struct Object_140DDE210
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140DDE210_1
{
    char _unk0x00[0x190];
    int a190[1];
};
struct Object_140DDE210_2
{
    char _unk0x00[0x134];
    int n134;                           // 0x134
};
struct Object_140DDE210_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140DDE210_4
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x27];
};
struct Object_140DDE210_5
{
    int _unk0x00;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* _unk0x08[7];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* DamageStats(void*);   // 0x0000000140BC1330
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(Object_140C1F9A0_1*, void*, void*, Object_140C1F9A0*);   // 0x0000000140C1F9A0

// 0x0000000140DDE210
int sub_0000000140DDE210(Object_140DDE210* pArg1, int nArg2, void* pArg3, void* pArg4, Object_140DDE210_2* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || !pArg4)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) && UnitGetType((UNIT*)pArg4) != 1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1 || UnitIsDead((UNIT*)pArg3))
    {
        return 0;
    }
    int nLocal1 = nArg6;
    int nLocal2 = nArg7;
    Object_140DDE210_1* pLocal3 = (Object_140DDE210_1*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg6);
    if (!pLocal3)
    {
        return 0;
    }
    unsigned char nLocal4 = (unsigned char)MonsterUniqueTestFlag((UNIT*)pArg3, 14);
    float fLocal5 = (float)sub_0000000140AE7590(pArg1->n106, pArg4, nLocal4 ? (unsigned int)pLocal3->a190[1] : (unsigned int)pLocal3->a190[0], nLocal1, nLocal2) / 100.0f;
    if (1.1920929e-07f >= fLocal5)
    {
        return 0;
    }
    int nLocal6 = StatsGetCurrentMaxHP((UNIT*)pArg3) >> 8;
    if (nLocal6 <= 0)
    {
        return 0;
    }
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0) - (pArg5 ? pArg5->n134 : 0);
    if (nLocal7 < 256)
    {
        nLocal7 = 0;
    }
    nLocal7 >>= 8;
    float fLocal8 = (float)nLocal7 / (float)nLocal6;
    if (fLocal5 >= fLocal8)
    {
        if (pArg5)
        {
            Object_140DDE210_3* pLocal9 = (Object_140DDE210_3*)pArg5;
            pLocal9->n04 = (unsigned short)(pLocal9->n04 | 0x400);
        }
        else
        {
            Object_140DDE210_5 tLocal11 = {};
            Object_140DDE210_4 tLocal10;
            DamageStats(&tLocal10);
            __stosb((unsigned char*)(&tLocal10.nD8), 0, 64);
            DamageList(&tLocal10.n118);
            tLocal11.n04 = (unsigned short)(tLocal11.n04 | 0x400);
            SUNITDMG_ExecuteEvents((D2GameStrc*)pArg1, (UNIT*)pArg4, (UNIT*)pArg3, 0, (D2DamageStrc*)(&tLocal11));
            SUNITDMG_ExecuteMissileDamage((Object_140C1F9A0_1*)pArg1, pArg4, pArg3, (Object_140C1F9A0*)(&tLocal11));
            sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal11));
        }
    }
    return 1;
}
