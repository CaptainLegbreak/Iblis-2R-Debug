// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1407210D0;
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct UNIT
{
    char _unk0x00[0x60];
    int dwFrameCountPrecise;            // 0x60
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
    char _unk0x194[0x24];
    int a1B8[1];                        // 0x1B8
};
struct D2SkillStrc
{
    short* pSkillsTxt;                      // 0x00
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140707D00(UNIT*, D2DynamicPathStrc*);   // 0x0000000140707D00
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071D5E0
int sub_000000014071D5E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = pArg1->dwFrameCountPrecise >> 8;
    if (nLocal4 > pLocal2->a1B8[3])
        return 0;
    D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg1);
    if (!pLocal5)
        return 0;
    UNIT* pLocal6 = (UNIT*)sub_00000001409E9240((D2DynamicPathStrc*)pLocal5);
    int nLocal7;
    if (pLocal6 && (nLocal7 = sub_00000001409A2640(pLocal6, pArg1)) <= 1)
    {
        SKILLS_SetFlags(pLocal3, 0);
        UNITS_SetFrameCount(pArg1, pLocal2->a1B8[0]);
        sub_00000001409F9160(pArg1, pLocal2->a1B8[1]);
        Object_1407210D0 tLocal8;
        sub_00000001407210D0(&tLocal8);
        tLocal8.p00 = pArg1;
        tLocal8.n08 = *pLocal3->pSkillsTxt;
        tLocal8.n0C = 2;
        void* pLocal9 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal9, &tLocal8);
        return 1;
    }
    int nLocal10 = SKILLS_GetFlags(pLocal3);
    if (nLocal10 & 2)
    {
        SKILLS_SetFlags(pLocal3, 0);
        UNITS_SetFrameCount(pArg1, pLocal2->a1B8[0]);
        sub_00000001409F9160(pArg1, pLocal2->a1B8[1]);
        Object_1407210D0 tLocal11;
        sub_00000001407210D0(&tLocal11);
        tLocal11.p00 = pArg1;
        tLocal11.n08 = *pLocal3->pSkillsTxt;
        tLocal11.n0C = 2;
        void* pLocal12 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal12, &tLocal11);
        return 1;
    }
    if (sub_00000001409FB8D0(pArg1, pLocal2->a1B8[2]))
    {
        int nLocal13 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->a190[0], nArg2, nArg3) << 8;
        nLocal13 = nLocal13 > 256 ? nLocal13 : 256;
        int nLocal14 = StatsGetCurrentStat(pArg1, 67, 0);
        nLocal13 = (int)sub_000000014040F460(nLocal13, nLocal14, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x4CC);
        sub_00000001409E85E0((D2DynamicPathStrc*)pLocal5, nLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x4CD);
        sub_00000001409E9480((D2DynamicPathStrc*)pLocal5, 1);
        sub_0000000140707D00(pArg1, pLocal5);
        SKILLS_SetFlags(pLocal3, 1);
        Object_1407210D0 tLocal15;
        sub_00000001407210D0(&tLocal15);
        tLocal15.p00 = pArg1;
        tLocal15.n08 = *pLocal3->pSkillsTxt;
        tLocal15.n0C = 1;
        void* pLocal16 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal16, &tLocal15);
        return 1;
    }
    if (sub_00000001409FB8D0(pArg1, pLocal2->a1B8[3]))
    {
        UNITS_SetFrameCount(pArg1, pLocal2->a1B8[4]);
        sub_00000001409F9160(pArg1, pLocal2->a1B8[5]);
        return 1;
    }
    return 1;
}
