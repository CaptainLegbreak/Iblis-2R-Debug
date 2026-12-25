// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409F4B40;
struct UNIT;
struct Object_1409D6B20;
struct Object_1409D6B20
{
    char _unk0x00[0x24];
    unsigned char a24[552];
    unsigned char n24C;                 // 0x24C
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x2];
    int n250;                           // 0x250
    char _unk0x254[0x4];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x27];
    unsigned int n280;                  // 0x280
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140916200(void*, int);   // 0x0000000140916200
int sub_00000001409DF880(int, int*);   // 0x00000001409DF880
int sub_00000001409DFA30(int, UNIT*, int, int);   // 0x00000001409DFA30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* Weapon(UNIT*);   // 0x00000001409FD420
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D6B20
int SKILLS_GetMinPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D6B20* pLocal1 = (Object_1409D6B20*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 1;
    }
    if (pLocal1->a24[1] & ((int*)gdwBitMasks)[1])
    {
        return sub_00000001409DFA30(nArg3, (UNIT*)pArg2, nArg4, 1);
    }
    int nLocal2 = 0;
    if (pLocal1->n24D && nArg5)
    {
        void* pLocal3 = Weapon((UNIT*)pArg2);
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            if (sub_0000000140A704A0(pArg2, UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xC82), 0) == 2)
            {
                nLocal2 = sub_0000000140916200(pLocal3, 1);
            }
            else
            {
                nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
            }
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
        }
        nLocal2 = nLocal2 * pLocal1->n24D / 128;
    }
    nLocal2 += pLocal1->n250 + sub_00000001409DF880(nArg4, (int*)(&pLocal1->n258));
    if (pLocal1->n280 != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, pArg2, pLocal1->n280, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xC99);
        }
    }
    return nLocal2 << pLocal1->n24C;
}
