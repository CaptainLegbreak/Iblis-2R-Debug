// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_1409F4B40;
struct Object_140A6CA10;
struct UNIT;
struct Object_1409DC410;
struct Object_1409DC410_1;
struct Object_1409DC410_3;
struct Object_1409DC410
{
    int n00;                            // 0x00
};
struct Object_1409DC410_1
{
    int n00;                            // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char nMinDamage;           // 0x10F
    unsigned char nMaxDamage;           // 0x110
};
struct Object_1409DC410_3
{
    int n00;                            // 0x00
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10

// 0x00000001409DC410
void SKILLS_CalculateKickDamage(void* hUnit, Object_1409DC410* pArg2, Object_1409DC410_1* pArg3, Object_1409DC410_3* pArg4)
{
#line 4866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    int nLocal1 = sub_0000000140912590((UNIT*)hUnit, 137, 0);
    pArg2->n00 += nLocal1;
    pArg3->n00 += nLocal1;
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x130B);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal2);
    void* pLocal4 = 0;
    if (pLocal3)
    {
        int nLocal5 = sub_0000000140A3F330((UNIT*)pLocal3);
        pLocal4 = sub_0000000140A6C8B0(pLocal2, nLocal5 == 4 ? 5 : 4);
    }
    if (ITEMSIsA((UNIT*)pLocal3, 45) && sub_0000000140A4A4B0(pLocal3) && sub_0000000140913120((UNIT*)pLocal3, 0))
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal3, 0);
    }
    else
    {
        pLocal3 = 0;
    }
    if (pLocal4 && pLocal4 != pLocal3 && ITEMSIsA((UNIT*)pLocal4, 45) && sub_0000000140A4A4B0(pLocal4) && sub_0000000140913120((UNIT*)pLocal4, 0))
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal4, 0);
    }
    D2ItemsTxt* pLocal6 = 0;
    void* pLocal7 = sub_0000000140A6C8B0(pLocal2, 9);
    if (!pLocal7 || UnitGetType((UNIT*)pLocal7) != 4)
    {
        goto L_9DC821;
    }
    int nLocal8 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1330);
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal7);
    pLocal6 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal9, nLocal8);
    if (!pLocal6)
    {
        goto L_9DC821;
    }
    int nLocal10 = pLocal6->nMinDamage + nLocal1;
    int nLocal11 = pLocal6->nMaxDamage + nLocal1;
    int nLocal12 = 0;
    int nLocal13 = (short)sub_0000000140A470B0((UNIT*)pLocal7);
    if (nLocal13)
    {
        nLocal12 += (int)(long long)sub_000000014040F460(StatsGetCurrentStat((UNIT*)hUnit, 0, 0), nLocal13, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x133E);
    }
    nLocal13 = (short)sub_0000000140A471C0((UNIT*)pLocal7);
    if (nLocal13)
    {
        nLocal12 += (int)(long long)sub_000000014040F460(StatsGetCurrentStat((UNIT*)hUnit, 2, 0), nLocal13, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1344);
    }
    nLocal12 += StatsGetCurrentStat((UNIT*)hUnit, 25, 0);
    nLocal12 = nLocal12 > -90 ? nLocal12 : -90;
    int nLocal14 = StatsGetCurrentStat((UNIT*)hUnit, 17, 0);
    if (nLocal10 >= nLocal11)
    {
        nLocal11 = nLocal10;
    }
    pArg4->n00 = nLocal12 + nLocal14 + pArg4->n00;
    pArg2->n00 += nLocal10;
    pArg3->n00 += nLocal11;
L_9DC821:;
    if (pLocal3)
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal3, 1);
    }
}
