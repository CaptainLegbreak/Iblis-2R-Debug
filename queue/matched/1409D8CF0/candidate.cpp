// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140914E60;
struct D2StatStrc;
struct UNIT;
struct Object_1409D8CF0;
struct Object_1409D8CF0_1;
struct Object_1409D8CF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1409D8CF0
{
    Object_1409D8CF0_1 a00[512];
};

int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140916320(unsigned char, void*, D2StatStrc*);   // 0x0000000140916320
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_AnimModeAllowsAnimSpeed(void*, int, int, int);   // 0x00000001409F9F50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D8CF0
int sub_00000001409D8CF0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal2;
    int nLocal3;
    int nLocal1;
    if (!pArg2 || (nLocal1 = UnitGetMode((UNIT const*)pArg1), nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x84B), nLocal3 = UnitGetType((UNIT*)pArg1), UNITS_AnimModeAllowsAnimSpeed(pArg1, nLocal3, nLocal2, nLocal1)))
    {
        SKILLS_GetPassiveState(pArg1, 185, 0);
        return -1;
    }
    int nLocal4 = 0x7FFFFFFF;
    Object_1409D8CF0 tLocal6;
    int nLocal5 = StatsGetStatsInList(pArg2, &tLocal6, 511);
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal5; ++nLocal8)
    {
        int nLocal9 = tLocal6.a00[nLocal8].n00 >> 16 & 0xFFFF;
        int nLocal10 = sub_0000000140916320(nLocal7, pArg2, (D2StatStrc*)(&tLocal6.a00[nLocal8]));
        if (nLocal10 <= nArg3)
        {
            unsigned short nLocal11 = (unsigned short)(tLocal6.a00[nLocal8].n00 & 0xFFFF);
            sub_0000000140914E60(nLocal7, (Object_140914E60*)pArg2, nLocal9, 0, nLocal11);
        }
        else
        {
            if (nLocal10 < nLocal4)
            {
                nLocal4 = nLocal10;
            }
        }
    }
    if (nLocal4 == 0x7FFFFFFF)
    {
#line 2157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(!StatsGetStatsInList(pArg2, &tLocal6, 511), "StatsGetStatsInList(hList, ptList, MAX_STATS) == 0");
        SKILLS_GetPassiveState(pArg1, 185, 0);
        return -1;
    }
    else
    {
        SKILLS_GetPassiveState(pArg1, 185, 1);
    }
    return nLocal4;
}
