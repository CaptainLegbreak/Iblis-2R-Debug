// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1409F4B40;
struct Object_1409D6D40;
struct Object_1409D6D40
{
    char _unk0x00[0x24];
    unsigned char a24[552];
    unsigned char n24C;                 // 0x24C
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x6];
    int n254;                           // 0x254
    char _unk0x258[0x14];
    unsigned char n26C;                 // 0x26C
    char _unk0x26D[0x13];
    int n280;                           // 0x280
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409161B0(void*, int);   // 0x00000001409161B0
int sub_00000001409DF880(int, int*);   // 0x00000001409DF880
int sub_00000001409DFA30(int, UNIT*, int, int);   // 0x00000001409DFA30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* Weapon(UNIT*);   // 0x00000001409FD420
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D6D40
int SKILLS_GetMaxPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D6D40* pLocal1 = (Object_1409D6D40*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 2;
    }
    int nLocal2 = 0;
    if (pLocal1->a24[1] & ((int*)gdwBitMasks)[1])
    {
        return sub_00000001409DFA30(nArg3, (UNIT*)pArg2, nArg4, 0);
    }
    if (pLocal1->n24D && nArg5)
    {
        void* pLocal3 = Weapon((UNIT*)pArg2);
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            if (sub_0000000140A704A0(pArg2, UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xCBC), 0) == 2)
            {
                nLocal2 = sub_00000001409161B0(pLocal3, 24);
            }
            else
            {
                nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
            }
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
        }
        nLocal2 = nLocal2 * pLocal1->n24D / 128;
    }
    nLocal2 += pLocal1->n254 + sub_00000001409DF880(nArg4, (int*)(&pLocal1->n26C));
    if (pLocal1->n280 != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n280, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xCD3);
        }
    }
    return nLocal2 << pLocal1->n24C;
}
