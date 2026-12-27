// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2UnitStrc;
struct Object_1401B5340;
struct Object_1409D5AE0;
struct Record_1400C5F30;
struct UNIT;
struct Object_1409DA600;
struct Object_1409DA600_1;
struct Object_1409DA600_2;
struct Object_1409DA600_3;
struct Object_1409DA600_4;
struct Object_1409DA600_5;
struct Object_1409DA600_6;
struct Object_1409DA600_7;
struct Object_1409DA600
{
    char _unk0x00[0x80];
    unsigned int n80;                   // 0x80
    unsigned int n84;                   // 0x84
    int a88[20];
    int aD8[15];
    unsigned int n114;                  // 0x114
    char _unk0x118[0x78];
    int a190[10];
    int a1B8[22];
    unsigned int n210;                  // 0x210
    char _unk0x214[0x14];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
    char _unk0x22E[0x56];
    unsigned char n284;                 // 0x284
};
struct Object_1409DA600_1
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_2
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_3
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_4
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_5
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_1409DA600_6
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_7
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int MISSILE_GetSkillMissileRange(unsigned char, int, int);   // 0x000000014063A2C0
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
int sub_00000001408AC130(unsigned char, int, int);   // 0x00000001408AC130
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the caller passes 5 arguments
int sub_00000001409D73D0(unsigned char, void*, int, int, int, int);   // 0x00000001409D73D0
int sub_00000001409D7520(unsigned char, void*, int, int, int, int);   // 0x00000001409D7520
int sub_00000001409D9170(unsigned char, Object_1401B5340*, int, int, int);   // 0x00000001409D9170
int sub_00000001409D9330(int, int, int);   // 0x00000001409D9330
int sub_00000001409D93A0(unsigned char, int, int);   // 0x00000001409D93A0
int sub_00000001409D9420(unsigned char, int, int);   // 0x00000001409D9420
int sub_00000001409D94A0(unsigned char, int, int);   // 0x00000001409D94A0
int sub_00000001409DD730(D2UnitStrc*);   // 0x00000001409DD730
int sub_00000001409E2EA0(unsigned char, int);   // 0x00000001409E2EA0
int sub_00000001409E2F00(unsigned char, int);   // 0x00000001409E2F00
int sub_00000001409E2F60(unsigned char, int);   // 0x00000001409E2F60
int sub_00000001409E2FC0(unsigned char, int);   // 0x00000001409E2FC0
int sub_00000001409E3020(unsigned char, int);   // 0x00000001409E3020
int sub_00000001409E3080(unsigned char, int);   // 0x00000001409E3080
int sub_00000001409E30E0(unsigned char, int);   // 0x00000001409E30E0
int sub_00000001409E3140(unsigned char, int);   // 0x00000001409E3140
int sub_00000001409E31A0(unsigned char, int, int);   // 0x00000001409E31A0
int sub_00000001409E31F0(unsigned char, int, int);   // 0x00000001409E31F0
int sub_00000001409E3240(unsigned char, int, int);   // 0x00000001409E3240
int sub_00000001409E3290(unsigned char, int, int);   // 0x00000001409E3290
int sub_00000001409E32E0(unsigned char, int);   // 0x00000001409E32E0
int sub_00000001409E3330(unsigned char, int);   // 0x00000001409E3330
int sub_00000001409E3380(unsigned char, int);   // 0x00000001409E3380
int sub_00000001409E33D0(unsigned char, int);   // 0x00000001409E33D0
int sub_00000001409E6060(unsigned char, int);   // 0x00000001409E6060
int sub_00000001409E60C0(unsigned char, int, int);   // 0x00000001409E60C0
int sub_00000001409E6160(unsigned char, int);   // 0x00000001409E6160
int sub_00000001409E61C0(unsigned char, int);   // 0x00000001409E61C0
int sub_00000001409E6220(unsigned char, int, int);   // 0x00000001409E6220
int sub_00000001409E62C0(unsigned char, int, int);   // 0x00000001409E62C0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
int sub_0000000140AF3CD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0

// 0x00000001409DA600
int sub_00000001409DA600(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    Object_1409DA600* pLocal1 = (Object_1409DA600*)SKILLS_GetSkillsTxtRecord(nArg1, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    switch ((int)nArg3)
    {
    case 0:
    {
        nLocal2 = sub_0000000140860C00(nArg1, nArg4, nArg5);
        break;
    }
    case 1:
    {
        nLocal2 = sub_00000001409D93A0(nArg1, nArg5, nArg4);
        break;
    }
    case 2:
    {
        nLocal2 = MISSILE_GetSkillMissileRange(nArg1, nArg4, nArg5);
        break;
    }
    case 3:
    {
        nLocal2 = sub_00000001409D9420(nArg1, nArg5, nArg4);
        break;
    }
    case 4:
    {
        nLocal2 = sub_00000001408AC130(nArg1, nArg4, nArg5);
        break;
    }
    case 5:
    {
        nLocal2 = sub_00000001409D94A0(nArg1, nArg5, nArg4);
        break;
    }
    case 6:
    {
        nLocal2 = sub_00000001409E6220(nArg1, nArg4, nArg5);
        break;
    }
    case 7:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[6], pLocal1->a1B8[7]);
        break;
    }
    case 8:
    {
        nLocal2 = sub_000000014072E590(nArg1, nArg4);
        break;
    }
    case 9:
    {
        nLocal2 = sub_0000000140899E90(nArg1, nArg4);
        break;
    }
    case 10:
    {
        nLocal2 = sub_00000001408AC0D0(nArg1, nArg4);
        break;
    }
    case 11:
    {
        nLocal2 = sub_00000001408A0F50(nArg1, nArg4);
        break;
    }
    case 12:
    {
        nLocal2 = sub_0000000140860CA0(nArg1, nArg4);
        break;
    }
    case 13:
    {
        nLocal2 = sub_0000000140899EF0(nArg1, nArg4);
        break;
    }
    case 14:
    {
        nLocal2 = pLocal1->a1B8[6];
        break;
    }
    case 15:
    {
        nLocal2 = pLocal1->a1B8[7];
        break;
    }
    case 16:
    {
        nLocal2 = nArg5;
        break;
    }
    case 17:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 18:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 19:
    {
        nLocal2 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 20:
    {
        nLocal2 = sub_00000001409D68B0((UNIT*)pArg2, nArg4, nArg5);
        break;
    }
    case 21:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C << pLocal1->n228 >> 8;
        }
        break;
    }
    case 22:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = (pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C) * 25 / 2 << pLocal1->n228 >> 8;
        }
        break;
    }
    case 23:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 0);
        break;
    }
    case 24:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 1);
        break;
    }
    case 25:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 2);
        break;
    }
    case 26:
    case 29:
    case 32:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal3 = (nArg3 - 26) / 3;
        Object_1409DA600_1* pLocal4 = (Object_1409DA600_1*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal4)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal5 = sub_00000001403A81B0(nArg1, (short)pLocal4->a38[nLocal3]);
        if (!pLocal5)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, (short)pLocal4->a38[nLocal3], nArg5) >> 8;
        break;
    }
    case 27:
    case 30:
    case 33:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal6 = (nArg3 - 27) / 3;
        Object_1409DA600_2* pLocal7 = (Object_1409DA600_2*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal7)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal8 = sub_00000001403A81B0(nArg1, (short)pLocal7->a38[nLocal6]);
        if (!pLocal8)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pArg2, (short)pLocal7->a38[nLocal6], nArg5) >> 8;
        break;
    }
    case 28:
    case 31:
    case 34:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal9 = (nArg3 - 28) / 3;
        Object_1409DA600_3* pLocal10 = (Object_1409DA600_3*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal10)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal11 = sub_00000001403A81B0(nArg1, (short)pLocal10->a38[nLocal9]);
        if (!pLocal11)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = sub_0000000140AF3CD0(nArg1, 0, pArg2, (short)pLocal10->a38[nLocal9], nArg5);
        break;
    }
    case 35:
    case 36:
    case 37:
    {
        int nLocal12 = nArg3 - 35;
        Object_1409DA600_4* pLocal13 = (Object_1409DA600_4*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal13)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal14 = (short)pLocal13->a38[nLocal12];
        Object_1409DA600_5* pLocal15 = (Object_1409DA600_5*)sub_00000001403A81B0(nArg1, nLocal14);
        if (!pLocal15)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = sub_0000000140AE7410(nArg1, 0, pArg2, pLocal15->nBC, nLocal14, nArg5 - 1);
        break;
    }
    case 38:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 39:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 40:
    {
        if (!pArg2)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        }
        break;
    }
    case 41:
    {
        if (!pArg2)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal16 = sub_00000001409D4A80(pArg2, nArg4, 0);
        if (!pLocal16)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal16, 0, 0);
        break;
    }
    case 42:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C << pLocal1->n228;
        }
        break;
    }
    case 43:
    case 45:
    case 47:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal17 = (nArg3 - 43) / 3;
        Object_1409DA600_6* pLocal18 = (Object_1409DA600_6*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal18)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal19 = sub_00000001403A81B0(nArg1, (short)pLocal18->a38[nLocal17]);
        if (!pLocal19)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, (short)pLocal18->a38[nLocal17], nArg5);
        break;
    }
    case 44:
    case 46:
    case 48:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal20 = (nArg3 - 44) / 3;
        Object_1409DA600_7* pLocal21 = (Object_1409DA600_7*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal21)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal22 = sub_00000001403A81B0(nArg1, (short)pLocal21->a38[nLocal20]);
        if (!pLocal22)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pArg2, (short)pLocal21->a38[nLocal20], nArg5);
        break;
    }
    case 49:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 1) >> 8;
        break;
    }
    case 50:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 1) >> 8;
        break;
    }
    case 51:
    {
        nLocal2 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 52:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 53:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 54:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->n80, nArg4, nArg5);
        break;
    }
    case 55:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[0], nArg4, nArg5);
        break;
    }
    case 56:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[1], nArg4, nArg5);
        break;
    }
    case 57:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[2], nArg4, nArg5);
        break;
    }
    case 58:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[3], nArg4, nArg5);
        break;
    }
    case 59:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->n84, nArg4, nArg5);
        break;
    }
    case 60:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[0], nArg4, nArg5);
        break;
    }
    case 61:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[1], nArg4, nArg5);
        break;
    }
    case 62:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[2], nArg4, nArg5);
        break;
    }
    case 63:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[3], nArg4, nArg5);
        break;
    }
    case 64:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[4], nArg4, nArg5);
        break;
    }
    case 65:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a88[5], nArg4, nArg5);
        break;
    }
    case 66:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[0], nArg4, nArg5);
        break;
    }
    case 67:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[1], nArg4, nArg5);
        break;
    }
    case 68:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[2], nArg4, nArg5);
        break;
    }
    case 69:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[3], nArg4, nArg5);
        break;
    }
    case 70:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[4], nArg4, nArg5);
        break;
    }
    case 71:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->n114, nArg4, nArg5);
        break;
    }
    case 72:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->n210, nArg4, nArg5);
        break;
    }
    case 73:
    {
        nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 74:
    {
        nLocal2 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 75:
    {
        nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 76:
    {
        nLocal2 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 77:
    {
        nLocal2 = sub_00000001409D6A30(pArg2, pLocal1->n284);
        break;
    }
    case 78:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 3);
        break;
    }
    case 79:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 4);
        break;
    }
    case 80:
    {
        nLocal2 = sub_0000000140899F50(nArg1, nArg4);
        break;
    }
    case 81:
    {
        nLocal2 = sub_00000001409E6060(nArg1, nArg4);
        break;
    }
    case 82:
    {
        nLocal2 = sub_00000001409E6160(nArg1, nArg4);
        break;
    }
    case 83:
    {
        nLocal2 = sub_00000001409E61C0(nArg1, nArg4);
        break;
    }
    case 84:
    {
        nLocal2 = sub_00000001409E62C0(nArg1, nArg4, nArg5);
        break;
    }
    case 85:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[8], pLocal1->a1B8[9]);
        break;
    }
    case 86:
    {
        nLocal2 = sub_00000001409E60C0(nArg1, nArg4, nArg5);
        break;
    }
    case 87:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[10], pLocal1->a1B8[11]);
        break;
    }
    case 88:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[4], nArg4, nArg5);
        break;
    }
    case 89:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[5], nArg4, nArg5);
        break;
    }
    case 90:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[5], nArg4, nArg5);
        break;
    }
    case 91:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[6], nArg4, nArg5);
        break;
    }
    case 92:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[7], nArg4, nArg5);
        break;
    }
    case 93:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[8], nArg4, nArg5);
        break;
    }
    case 94:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[9], nArg4, nArg5);
        break;
    }
    case 95:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[10], nArg4, nArg5);
        break;
    }
    case 96:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[11], nArg4, nArg5);
        break;
    }
    case 97:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[12], nArg4, nArg5);
        break;
    }
    case 98:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->aD8[13], nArg4, nArg5);
        break;
    }
    case 99:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (Object_1401B5340*)pArg2, nArg4, nArg5, 6);
        break;
    }
    case 100:
    {
        nLocal2 = sub_00000001409DD730((D2UnitStrc*)pArg2);
        break;
    }
    case 101:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[6], nArg4, nArg5);
        break;
    }
    case 102:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[7], nArg4, nArg5);
        break;
    }
    case 103:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[8], nArg4, nArg5);
        break;
    }
    case 104:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->a190[9], nArg4, nArg5);
        break;
    }
    case 105:
    {
        nLocal2 = sub_00000001409E3080(nArg1, nArg4);
        break;
    }
    case 106:
    {
        nLocal2 = sub_00000001409E30E0(nArg1, nArg4);
        break;
    }
    case 107:
    {
        nLocal2 = sub_00000001409E3140(nArg1, nArg4);
        break;
    }
    case 108:
    {
        nLocal2 = sub_00000001409E2EA0(nArg1, nArg4);
        break;
    }
    case 109:
    {
        nLocal2 = sub_00000001409E2F00(nArg1, nArg4);
        break;
    }
    case 110:
    {
        nLocal2 = sub_00000001409E2F60(nArg1, nArg4);
        break;
    }
    case 111:
    {
        nLocal2 = sub_00000001409E2FC0(nArg1, nArg4);
        break;
    }
    case 112:
    {
        nLocal2 = sub_00000001409E3020(nArg1, nArg4);
        break;
    }
    case 113:
    {
        nLocal2 = sub_00000001409E3240(nArg1, nArg4, nArg5);
        break;
    }
    case 114:
    {
        nLocal2 = sub_00000001409E3290(nArg1, nArg4, nArg5);
        break;
    }
    case 115:
    {
        nLocal2 = sub_00000001409E31A0(nArg1, nArg4, nArg5);
        break;
    }
    case 116:
    {
        nLocal2 = sub_00000001409E31F0(nArg1, nArg4, nArg5);
        break;
    }
    case 117:
    {
        nLocal2 = sub_00000001409E3380(nArg1, nArg5);
        break;
    }
    case 118:
    {
        nLocal2 = sub_00000001409E33D0(nArg1, nArg5);
        break;
    }
    case 119:
    {
        nLocal2 = sub_00000001409E32E0(nArg1, nArg5);
        break;
    }
    case 120:
    {
        nLocal2 = sub_00000001409E3330(nArg1, nArg5);
        break;
    }
    case 121:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 0, 1);
        break;
    }
    case 122:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 0, 1);
        break;
    }
    case 123:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 1, 1);
        break;
    }
    case 124:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 1, 1);
        break;
    }
    case 125:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 2, 1);
        break;
    }
    case 126:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 2, 1);
        break;
    }
    default:
    {
        nLocal2 = 0;
    }
    }
    return nLocal2;
}
