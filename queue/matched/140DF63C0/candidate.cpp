// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140DF63C0;
struct Object_140DF63C0_2;
struct D2PetInfoStrc;
struct Object_140DF63C0_4;
struct Object_140DF63C0
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned int n34;                   // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140DF63C0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct D2PetInfoStrc
{
    char _unk0x00[0x4];
    int nName;                          // 0x04
    int nId;                            // 0x08
};
struct Object_140DF63C0_4
{
    int n00;                            // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
int sub_0000000140B00680(void*, int, int);   // 0x0000000140B00680
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
void sub_0000000140C7CD70(void*, unsigned short, int);   // 0x0000000140C7CD70
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D772D0(UNIT*, int);   // 0x0000000140D772D0
UNIT* sub_0000000140D78200(D2GameStrc*, void*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DFAD30(void*, UNIT*, int);   // 0x0000000140DFAD30
void sub_0000000140DFB6D0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DFB6D0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000140DFE6E0(void*, void*);   // 0x0000000140DFE6E0
void* sub_0000000140DFED70(void*, void*);   // 0x0000000140DFED70
void sub_0000000140DFF1C0(void*);   // 0x0000000140DFF1C0
void sub_0000000140E008B0(void*);   // 0x0000000140E008B0

// 0x0000000140DF63C0
int sub_0000000140DF63C0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned int nArg5)
{
    Object_140DF63C0 tLocal1;
    void* pLocal2;
    sub_0000000140DFE6E0(&tLocal1, sub_0000000140DFED70(&pLocal2, &pArg2));
    if (!pArg3)
    {
        tLocal1.n10 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n10;
    }
    if (pArg1->gameVersion == (E8)1)
    {
        tLocal1.n14 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n14;
    }
    tLocal1.n18 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x53B);
    unsigned char nLocal3 = (unsigned char)pArg1->gameVersion;
    Object_140DF63C0_2* pLocal4 = (Object_140DF63C0_2*)sub_0000000140A8D100(nLocal3, tLocal1.n18);
    if (!pLocal4 || !pLocal4->n04)
    {
        tLocal1.n1C = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n1C;
    }
    if (sub_0000000140D78200((D2GameStrc*)pArg1, pArg2, 7, 0))
    {
        tLocal1.n20 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n20;
    }
    void* pLocal5 = sub_0000000140D78200((D2GameStrc*)pArg1, pArg2, 7, 1);
    if (!pLocal5)
    {
        tLocal1.n24 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n24;
    }
    tLocal1.n28 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x542);
    void* pLocal6 = pArg2;
    D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)sub_0000000140D772D0((UNIT*)pLocal6, tLocal1.n28);
    if (!pLocal7 || pLocal7->nName != nArg4)
    {
        tLocal1.n2C = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n2C;
    }
    if (!nArg5 || nArg5 > 0x7FFFFFFF || (tLocal1.n34 = nArg5, tLocal1.n30 = pLocal7->nId, tLocal1.n34 != sub_0000000140B00680(pLocal5, pArg1->gameVersion != (E8)1, tLocal1.n30)))
    {
        tLocal1.n38 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n38;
    }
    int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
    sub_0000000140E008B0(&tLocal1);
    if (nLocal8 < 0 || nLocal9 < 0 || 0x7FFFFFFF - nLocal8 < nLocal9 || nArg5 > (unsigned int)(nLocal9 + nLocal8))
    {
        tLocal1.n3C = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
        void* pLocal10 = UnitGetClient((UNIT*)pArg2);
        sub_0000000140C79870(pLocal10, 42, 12, tLocal1.n3C, -1, 0);
        tLocal1.n40 = 1;
        sub_0000000140DFF1C0(&tLocal1);
        return tLocal1.n40;
    }
    Object_140DF63C0_4 tLocal11;
    tLocal11.n00 = sub_0000000140DFAD30(pArg1, (UNIT*)pArg2, nArg5);
    if (false)
    {
        sub_0000000140DFE360(&tLocal11);
    }
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(tLocal11.n00, "success");
    sub_00000001409F3A00(pLocal5, 0x10000, 0);
    UNITS_ChangeAnimMode((UNIT*)pLocal5, 1);
    STATLIST_SetUnitStat((UNIT*)pLocal5, 6, StatsGetCurrentMaxHP((UNIT*)pLocal5), 0);
    sub_0000000140DFB6D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal5);
    sub_0000000140C7CD70(UnitGetClient((UNIT*)pArg2), 0xFFFF, 0);
    tLocal1.n44 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x55B);
    tLocal1.n48 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    void* pLocal12 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C79870(pLocal12, 42, 5, tLocal1.n48, tLocal1.n44, 0);
    tLocal1.n4C = 0;
    sub_0000000140DFF1C0(&tLocal1);
    return tLocal1.n4C;
}
