// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_1407210D0;
struct UNIT;
struct D2SkillStrc;
struct Object_14089DE10_1;
struct Object_14089DE10_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x8];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x8];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x5C];
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
    char _unk0x02[0x34];
    unsigned char n36;                  // 0x36
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
    char _unk0x08[0x1C];
    int nParam1;                        // 0x24
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int sub_000000014089F5B0(UNIT*, int, int);   // 0x000000014089F5B0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(UNIT*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014089DE10
int sub_000000014089DE10(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
    if (nLocal3 < 0)
    {
        return 0;
    }
    D2SkillStrc* pLocal4 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_000000014089F5B0((UNIT*)pArg1, nArg2, nArg3);
    if (nLocal5 <= 0)
    {
        return 0;
    }
    int nLocal7;
    int nLocal6;
    if (!sub_0000000140704960((UNIT*)pArg1, &nLocal6, &nLocal7))
    {
        return 0;
    }
    D2SkillStrc* pLocal8 = (D2SkillStrc*)pLocal4;
    --pLocal8->nParam1;
    bool nLocal9 = pLocal8->nParam1 <= 0;
    Object_14089DE10_1 tLocal10;
    if (nLocal9)
    {
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10.n20));
        memset(&tLocal10.n20, 0, 152);
        tLocal10.n20 = 32;
        tLocal10.n40 = nLocal3;
        tLocal10.p28 = pArg1;
        tLocal10.p30 = pArg1;
        tLocal10.n5C = nArg2;
        tLocal10.n60 = nArg3;
        tLocal10.n4C = nLocal6;
        tLocal10.n50 = nLocal7;
        void* pLocal11 = sub_000000014061AB90(&tLocal10.n20, 0);
        if (pLocal11)
        {
            GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, 15);
        }
        pLocal8->nParam1 = nLocal5;
    }
    if (StatsGetState_1409D1C80((UNIT*)pArg1, 12))
    {
        if (sub_000000014039CEC0(sub_0000000140367E00()) != pArg1)
        {
            sub_00000001409F9160((UNIT*)pArg1, pLocal2->n36 - 1);
            UNITS_SetFrameCount((UNIT*)pArg1, 8);
        }
        sub_00000001407210D0((Object_1407210D0*)(&tLocal10));
        tLocal10.p00 = pArg1;
        tLocal10.n08 = pLocal4->pSkillsTxt->n00;
        tLocal10.n0C = 1;
        void* pLocal12 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal12, &tLocal10);
    }
    return nLocal9;
}
