// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Object_1407074A0;
struct Object_1407074A0_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_14089A7F0;
struct Object_14089A7F0_1;
struct Object_14089A7F0_2;
struct Object_14089A7F0_3;
struct Object_14089A7F0_4;
struct Object_14089A7F0_5;
struct Object_14089A7F0_6;
struct Object_14089A7F0_7;
struct Object_14089A7F0
{
    char _unk0x00[0x140];
    unsigned short a140[16];
    short n160;                         // 0x160
};
struct Object_14089A7F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_14089A7F0_2
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_14089A7F0_3
{
    long long _unk0x00[8];
};
struct Object_14089A7F0_4
{
    char _unk0x00[0x3A];
    unsigned short a3A[33];
    int a7C[1];
};
struct Object_14089A7F0_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14089A7F0_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14089A7F0_7
{
    float f00;                          // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_00000001407074A0(void*, Object_1407074A0*, int, int, Object_1407074A0_1*, void*);   // 0x00000001407074A0
void* sub_000000014089BF00(void*);   // 0x000000014089BF00
void* sub_000000014089BF10(void*);   // 0x000000014089BF10
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014089A7F0
int sub_000000014089A7F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14089A7F0* pLocal2 = (Object_14089A7F0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    if (!nArg4 || !nArg5)
    {
        return 0;
    }
    Object_14089A7F0_2* pLocal4 = (Object_14089A7F0_2*)sub_00000001403A83B0(nLocal1, nArg6);
    if (!pLocal4)
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    Object_14089A7F0_1 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 0x2021;
    tLocal5.p08 = pArg1;
    tLocal5.p10 = pArg1;
    tLocal5.n2C = nArg4 + (int)(long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3) - 1;
    tLocal5.n30 = nArg5 + (int)(long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3) - 1;
    tLocal5.n24 = nArg4;
    tLocal5.n28 = nArg5;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    tLocal5.n20 = nLocal3;
    Object_14089A7F0_3 tLocal8 = {};
    Object_14089A7F0_4* pLocal6 = (Object_14089A7F0_4*)sub_00000001403A81B0(nLocal1, nLocal3);
    if (pLocal4->a04[1] & ((int*)gdwBitMasks)[2])
    {
        void* pLocal7 = sub_000000014089BF10(&tLocal8);
        void* pLocal9 = sub_000000014089BF00(&tLocal8);
        sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 0, 1, (Object_1407074A0_1*)pLocal9, pLocal7);
    }
    else
    {
        if (pLocal4->a04[1] & ((int*)gdwBitMasks)[3])
        {
            void* pLocal10 = sub_000000014089BF10(&tLocal8);
            void* pLocal11 = sub_000000014089BF00(&tLocal8);
            sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 3, 3, (Object_1407074A0_1*)pLocal11, pLocal10);
            if ((short)pLocal6->a3A[0] > 0 && (short)pLocal6->a3A[0] < DataTablesGetNumMissileStats(nLocal1))
            {
                tLocal5.n20 = (short)pLocal6->a3A[0];
                sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 2, 4, 0, 0);
            }
        }
        else
        {
            void* pLocal12 = sub_000000014089BF10(&tLocal8);
            void* pLocal13 = sub_000000014089BF00(&tLocal8);
            sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 2, 2, (Object_1407074A0_1*)pLocal13, pLocal12);
            if ((short)pLocal6->a3A[1] > 0 && (short)pLocal6->a3A[1] < DataTablesGetNumMissileStats(nLocal1))
            {
                tLocal5.n20 = (short)pLocal6->a3A[1];
                sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 1, 3, 0, 0);
            }
        }
    }
    int nLocal14 = pLocal6->a7C[0];
    Object_14089A7F0_5* pLocal15 = (Object_14089A7F0_5*)(&tLocal8);
    Object_14089A7F0_6* pLocal16 = (Object_14089A7F0_6*)pLocal15;
    void* pLocal17 = &pLocal15->n40;
    for (; pLocal16 != pLocal17; pLocal16 = (Object_14089A7F0_6*)(&pLocal16->n08))
    {
        void* pLocal18 = pLocal16->p00;
        if (!pLocal18)
        {
            break;
        }
        Object_14089A7F0_7* pLocal19 = (Object_14089A7F0_7*)sub_0000000140AF7D60((UNIT*)pLocal18);
        pLocal19->f00 = (float)(nLocal14 * 40);
    }
    tLocal5.n24 = nArg4;
    tLocal5.n28 = nArg5;
    void* pLocal20 = 0;
    nLocal3 = (short)pLocal2->a140[1];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n20 = nLocal3;
        pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    nLocal3 = (short)pLocal2->a140[2];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n40 = 2;
        tLocal5.n20 = nLocal3;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    if (!UnitGetEnemy(pArg1) && pLocal20 && pLocal2->n160 > 0)
    {
        sub_0000000140601530(pLocal2->n160, (UNIT*)pLocal20, 0, 0, 0);
    }
    return 1;
}
