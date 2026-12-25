// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2SeedStrc;
struct Object_140B8C940;
struct Object_140B8C940_1;
struct Object_140B8C940
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B8C940_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
bool sub_0000000140743210(D2AssertSite*, const char*);   // 0x0000000140743210
// iblis: differs the variables are handed on by their address
int DRLGOUTSIEGE_PlacePrisonAtCell(unsigned char, void*, int, int);   // 0x0000000140B8C8B0

// 0x0000000140B8C940
void sub_0000000140B8C940(unsigned char nArg1, Object_140B8C940* pArg2)
{
    if (pArg2->n1F8 != 111)
    {
        return;
    }
    Object_140B8C940_1* ptLevelData = (Object_140B8C940_1*)pArg2->p18;
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT_TEXT(ptLevelData, "ptLevelData");
    int nLocal2 = 90;
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal3 < nLocal2 && nLocal4 < 3; ++nLocal3)
    {
        int nLocal5 = sub_0000000140491090((D2SeedStrc*)(&pArg2->n1E4), ptLevelData->nB0 / 2) << 1;
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pArg2->n1E4), ptLevelData->nB4 / 2) << 1;
        if (DRLGOUTSIEGE_PlacePrisonAtCell(nArg1, pArg2, nLocal5, nLocal6))
        {
            ++nLocal4;
        }
    }
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg2->n1E4), ptLevelData->nB0 / 2) << 1;
    int nLocal8 = sub_0000000140491090((D2SeedStrc*)(&pArg2->n1E4), ptLevelData->nB4 / 2) << 1;
    int nLocal9 = 0;
    for (; nLocal9 < ptLevelData->nB4 && nLocal4 < 3; ++nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < ptLevelData->nB0 && nLocal4 < 3; ++nLocal10)
        {
            int nLocal11 = (nLocal7 + nLocal10) % ptLevelData->nB0;
            int nLocal12 = (nLocal8 + nLocal9) % ptLevelData->nB4;
            if (DRLGOUTSIEGE_PlacePrisonAtCell(nArg1, pArg2, nLocal11, nLocal12))
            {
                ++nLocal4;
            }
        }
    }
#line 907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    BC_VERIFY_WITH(nLocal4 >= 3, "nPrisons >= PRISONS_PER_LEVEL", "\"Could not place enough prisons for quest 2. Please include seed in bug report.\"", sub_0000000140743210, "Could not place enough prisons for quest 2. Please include seed in bug report.");
}
