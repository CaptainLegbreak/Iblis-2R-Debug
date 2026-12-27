// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140850AA0;
struct Object_140850AA0_1;
struct Object_140850AA0_2;
struct Object_140850AA0_3;
struct Object_140850AA0_4;
struct Object_140850AA0
{
    int _unk0x00[3];
};
struct Object_140850AA0_1
{
    int n00;                            // 0x00
};
struct Object_140850AA0_2
{
    int n00;                            // 0x00
};
struct Object_140850AA0_3
{
    int n00;                            // 0x00
};
struct Object_140850AA0_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern char g_0000000145C9C418[];   // 0x0000000145C9C418
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084DD60(UNIT*, int*, int*, int*);   // 0x000000014084DD60
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D2890(void*);   // 0x00000001409D2890
int sub_00000001409D2AC0(void*);   // 0x00000001409D2AC0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20

extern Object_140850AA0 g_0000000145C9C3D8[];   // 0x0000000145C9C3D8

// 0x0000000140850AA0
void SKILLDESC_GetElementalDamage(void* pArg1, Object_140850AA0_1* pArg2, Object_140850AA0_2* pArg3, Object_140850AA0_3* pArg4, void*, void* pArg6)
{
    int nLocal1 = 4;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[0], 0);
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[1], 0);
        if (((int*)(g_0000000145C9C3D8 + nLocal2))[2] != -1)
        {
            int nLocal5 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[2], 0);
            if (nLocal5)
            {
                nLocal3 += (int)(long long)sub_000000014040F460(nLocal3, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x43A);
                nLocal4 += (int)(long long)sub_000000014040F460(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x43B);
            }
        }
        nLocal3 = nLocal3 < nLocal4 ? nLocal3 : nLocal4;
        nLocal4 = nLocal3 > nLocal4 ? nLocal3 : nLocal4;
        pArg2->n00 += nLocal3;
        pArg3->n00 += nLocal4;
        if (nLocal3 || nLocal4)
        {
            pArg4->n00 = ((int*)g_0000000145C9C418)[nLocal2];
        }
    }
    int nLocal6 = StatsGetCurrentStat((UNIT*)pArg1, 57, 0);
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg1, 58, 0);
    if (nLocal7)
    {
        int nLocal8 = StatsGetCurrentStat((UNIT*)pArg1, 332, 0);
        if (nLocal8)
        {
            nLocal6 += (int)(long long)sub_000000014040F460(nLocal6, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x44E);
            nLocal7 += (int)(long long)sub_000000014040F460(nLocal7, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x44F);
        }
        int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 101, 0);
        if (nLocal9 <= 0)
        {
            int nLocal10 = StatsGetCurrentStat((UNIT*)pArg1, 326, 0);
            nLocal10 = nLocal10 > 1 ? nLocal10 : 1;
            nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 59, 0) / nLocal10;
        }
        nLocal6 = nLocal6 * nLocal9 >> 8;
        nLocal7 = nLocal7 * nLocal9 >> 8;
        pArg4->n00 = 2;
        pArg2->n00 += nLocal6;
        pArg3->n00 += nLocal7;
    }
    if (pArg3->n00 > 0)
    {
        pArg2->n00 = pArg2->n00 < 1 ? 1 : pArg2->n00;
        pArg3->n00 = pArg2->n00 + 1 > pArg3->n00 ? pArg2->n00 + 1 : pArg3->n00;
    }
    if (pArg6)
    {
        Object_140850AA0_4* pLocal11 = (Object_140850AA0_4*)SKILLS_GetSkillsTxtRecordFromSkill(pArg6);
        if (pLocal11 && pLocal11->a24[0] & ((int*)gdwBitMasks)[3])
        {
            sub_000000014084DD60((UNIT*)pArg1, (int*)pArg2, (int*)pArg3, (int*)pArg4);
        }
    }
    if (sub_00000001409D2890(pArg1))
    {
        pArg4->n00 = 3;
    }
    if (sub_00000001409D2AC0(pArg1))
    {
        pArg4->n00 = 1;
    }
}
