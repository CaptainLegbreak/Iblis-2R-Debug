// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct D2GameStrc;
struct Object_140DAFF50_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DAFF50_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140DB09D0(void*, void*, unsigned char);   // 0x0000000140DB09D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DAFF50
void sub_0000000140DAFF50(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp"
    D2_ASSERT_TEXT(nArg3 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    if (nArg3 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        nArg3 = (unsigned char)((int)(long long)DataTablesGetNumActs(pArg1->gameVersion) - 1);
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 82);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DAFF50_1* pLocal3 = (Object_140DAFF50_1*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return;
    }
    STATLIST_SetUnitStat(pArg2, 0, pLocal3->n30, 0);
    STATLIST_SetUnitStat(pArg2, 1, pLocal3->n32, 0);
    STATLIST_SetUnitStat(pArg2, 2, pLocal3->n31, 0);
    STATLIST_SetUnitStat(pArg2, 3, pLocal3->n33, 0);
    STATLIST_SetUnitStat(pArg2, 19, 0, 0);
    STATLIST_SetUnitStat(pArg2, 20, 0, 0);
    int nLocal4 = pLocal3->n33 + pLocal3->n35 << 8;
    STATLIST_SetUnitStat(pArg2, 6, nLocal4, 0);
    STATLIST_SetUnitStat(pArg2, 7, nLocal4, 0);
    int nLocal5 = pLocal3->n32 << 8;
    STATLIST_SetUnitStat(pArg2, 8, nLocal5, 0);
    STATLIST_SetUnitStat(pArg2, 9, nLocal5, 0);
    int nLocal6 = pLocal3->n34 << 8;
    STATLIST_SetUnitStat(pArg2, 10, nLocal6, 0);
    STATLIST_SetUnitStat(pArg2, 11, nLocal6, 0);
    STATLIST_SetUnitStat(pArg2, 12, 1, 0);
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 109);
    unsigned char nLocal8 = pArg1->gameVersion;
    STATLIST_SetUnitStat(pArg2, 30, DATATBLS_GetLevelThreshold(nLocal8, nLocal7, 1), 0);
    STATLIST_SetUnitStat(pArg2, 68, 100, 0);
    STATLIST_SetUnitStat(pArg2, 67, 100, 0);
    STATLIST_SetUnitStat(pArg2, 69, 100, 0);
    if (nArg3 > 0)
    {
        sub_0000000140DB09D0(pArg1, pArg2, nArg3);
    }
}
