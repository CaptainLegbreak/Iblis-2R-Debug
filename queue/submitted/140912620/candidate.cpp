// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1403B12F0;
struct Object_140914E60;
struct UNIT;
struct Object_140912620;
struct Object_140912620
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};

void* sub_00000001403B12F0(Object_1403B12F0*);   // 0x00000001403B12F0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
void sub_0000000140917400(unsigned char, D2StatListExStrc*, int);   // 0x0000000140917400
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140917E30(int, int);   // 0x0000000140917E30
void sub_00000001409211E0(void*, void*);   // 0x00000001409211E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140912620
void STATLIST_SetUnitStat(void* hUnit, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1917 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = StatsGetCurrentStat((UNIT*)hUnit, nArg2, nArg4);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    if (sub_0000000140917E30(nArg2, UnitGetType((UNIT*)hUnit)) && nLocal1 > nArg3)
    {
        return;
    }
    if (!sub_0000000140914E60(nLocal2, (Object_140914E60*)UNITS_GetStatListEx((UNIT*)hUnit), nArg2, nArg3, nArg4))
    {
        return;
    }
    if (!UnitGetType((UNIT*)hUnit))
    {
        sub_0000000140917400(nLocal2, (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit), ((int)((nArg2 << 16) + (nArg4 & 0xFFFF))));
        if (nArg3 > nLocal1)
        {
            Object_140912620 tLocal4;
            tLocal4.p00 = hUnit;
            tLocal4.n08 = nArg2;
            tLocal4.n0C = nArg3 - nLocal1;
            void* pLocal5 = sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750());
            sub_00000001409211E0(pLocal5, &tLocal4);
        }
    }
}
