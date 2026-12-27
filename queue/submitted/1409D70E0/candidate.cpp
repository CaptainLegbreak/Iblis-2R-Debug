// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1409D70E0;
struct Object_1409D70E0
{
    char _unk0x00[0x24C];
    unsigned char n24C;                 // 0x24C
    char _unk0x24D[0x37];
    unsigned char n284;                 // 0x284
    char _unk0x285[0x7];
    int n28C;                           // 0x28C
    char _unk0x290[0x14];
    unsigned char n2A4;                 // 0x2A4
    char _unk0x2A5[0x13];
    int n2B8;                           // 0x2B8
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D6A30(void*, int);   // 0x00000001409D6A30
int sub_00000001409DF880(int, int*);   // 0x00000001409DF880
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D70E0
int SKILLS_GetMaxElemDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D70E0* pLocal1 = (Object_1409D70E0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg4 <= 0)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg4, (int*)(&pLocal1->n2A4)) + pLocal1->n28C;
    nLocal2 <<= pLocal1->n24C;
    if (pLocal1->n2B8 != -1)
    {
        int nLocal3 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n2B8, nArg3, nArg4);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD45);
        }
    }
    if (nArg5 && pArg2)
    {
        nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, sub_00000001409D6A30(pArg2, pLocal1->n284), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD4B);
    }
    return nLocal2;
}
