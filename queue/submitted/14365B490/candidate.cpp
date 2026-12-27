// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14365BDE0;
struct Object_14365BDE0_1;
struct Object_14365BF70;
struct Object_14365C1C0_1;
struct Object_14365C1C0_2;
struct Object_14365C690;
struct Object_14365C970;
struct Object_14365C9D0;
struct Object_143660E50;
struct Object_143660E50_1;
struct bcFile;
struct Object_143790670_1;
struct Object_143791140;
struct Object_14365B490;
struct Object_14365B490_1;
struct Object_14365B490_2;
struct Object_14365B490_3;
struct Object_14365B490_4;
struct Object_14365B490_5;
struct Object_14365B490_6;
struct alignas(8) Object_14365B490
{
    void* _unk0x00[1];
    Object_14365B490_3* p08;                // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                      // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    unsigned char n50;                      // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
};
struct Object_14365B490_1
{
    int n00;                                // 0x00
};
struct Object_14365B490_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14365B490_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14365B490_4
{
    int n00;                                // 0x00
};
struct Object_14365B490_5
{
    long long _unk0x00[512];
};
struct Object_14365B490_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001435FA980(void*, int);   // 0x00000001435FA980
void* sub_0000000143601950(void*);   // 0x0000000143601950
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
void sub_000000014360BB40(void*);   // 0x000000014360BB40
void* sub_000000014360C2A0(void*, void*);   // 0x000000014360C2A0
void* sub_000000014360CF40(void*);   // 0x000000014360CF40
void* sub_0000000143637690(void*, void*);   // 0x0000000143637690
int TranslateBcError(int*);   // 0x000000014365B9E0
unsigned char sub_000000014365BA20(int);   // 0x000000014365BA20
void* sub_000000014365BDE0(Object_14365BDE0*, Object_14365BDE0_1*, void*, void*);   // 0x000000014365BDE0
bool sub_000000014365BF70(Object_14365BF70*, void*);   // 0x000000014365BF70
void* sub_000000014365C1C0(Object_14365C1C0_1*, void*, void*, Object_14365C1C0_2*);   // 0x000000014365C1C0
void sub_000000014365C450(void*);   // 0x000000014365C450
void* sub_000000014365C4A0(void*);   // 0x000000014365C4A0
void sub_000000014365C640(void*, void*);   // 0x000000014365C640
void* sub_000000014365C690(Object_14365C690*, void*, unsigned char);   // 0x000000014365C690
void sub_000000014365C7B0(void*, int);   // 0x000000014365C7B0
void* sub_000000014365C900(void*);   // 0x000000014365C900
void* sub_000000014365C920(void*);   // 0x000000014365C920
int sub_000000014365C950(void*);   // 0x000000014365C950
void* sub_000000014365C970(Object_14365C970*);   // 0x000000014365C970
void sub_000000014365C9D0(void**, Object_14365C9D0*);   // 0x000000014365C9D0
void* Class_143503D20_0(void*);   // 0x0000000143660DC0
void sub_0000000143660E30(void*);   // 0x0000000143660E30
void* sub_0000000143660E50(Object_143660E50*, Object_143660E50_1*);   // 0x0000000143660E50
bool sub_0000000143661140(void*, void*, void*, unsigned char);   // 0x0000000143661140
// iblis: differs the object is seen here through a placeholder type of this unit
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
void* sub_0000000143790670(bcFile*, Object_143790670_1*);   // 0x0000000143790670
int sub_0000000143791140(Object_143791140*, void*, int, int);   // 0x0000000143791140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014365B490
void* sub_000000014365B490(Object_14365B490_2* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, E8 nArg6, void* pArg7, void* pArg8, Object_14365B490_1* pArg9)
{
    if (false)
    {
        sub_000000014360BB40(&pArg8);
    }
    Object_14365B490 tLocal1;
    if (!pArg9)
    {
        pArg9 = (Object_14365B490_1*)(&tLocal1);
    }
    if (nArg6 == (E8)2 && !pArg7)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_cache.cpp", 126, "Cannot open an async archive '%s' without an async instance", pArg4);
        pArg9->n00 = 10;
        sub_000000014360C2A0(pArg2, 0);
        return pArg2;
    }
    if ((void*)(unsigned long long)(unsigned int)sub_000000014365C950(&pArg1->n20) == pArg1->p08)
    {
        tLocal1.p08 = (Object_14365B490_3*)sub_000000014365C970((Object_14365C970*)(&pArg1->n10));
        tLocal1.p10 = &pArg1->n20;
        sub_000000014365BF70((Object_14365BF70*)tLocal1.p10, &tLocal1.p08->n18);
    }
    void* pLocal2;
    Class_1434F20F0_0(&pLocal2);
    void* pLocal3;
    Class_143503D20_0(&pLocal3);
    unsigned char nLocal4 = 1;
    switch (nArg6)
    {
    case 0:
    case 1:
    {
            Object_14365B490_4 tLocal5;
        tLocal5.n00 = 0;
        if (nArg6 == (E8)1)
        {
            sub_000000014365C7B0(&tLocal5, 2);
        }
        int nLocal6 = sub_0000000143791140((Object_143791140*)(&pLocal2), pArg4, nArg5, tLocal5.n00);
        if (!sub_000000014033AD30(&nLocal6))
        {
            Object_14365B490_5 tLocal7 = {};
            sub_00000001435FA980(&tLocal7, nLocal6);
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_cache.cpp", 176, "Error opening container archive file '%s'. (reason: %s)", pArg4, &tLocal7);
            pArg9->n00 = TranslateBcError(&nLocal6);
            sub_000000014360C2A0(pArg2, 0);
            sub_0000000143660E30(&pLocal3);
            sub_0000000143790650(&pLocal2);
            return pArg2;
        }
        break;
    }
    case 2:
    {
        E8 nLocal8 = (E8)(unsigned char)sub_0000000143661140(pArg7, &pLocal3, pArg4, sub_000000014365BA20(nArg5));
        if (nLocal8 != E8())
        {
            LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_cache.cpp", 187, "Error opening container archive file '%s'", pArg4);
            pArg9->n00 = 8;
            sub_000000014360C2A0(pArg2, 0);
            sub_0000000143660E30(&pLocal3);
            sub_0000000143790650(&pLocal2);
            return pArg2;
        }
    }
    }
    pArg9->n00 = 0;
    sub_000000014365C690((Object_14365C690*)(&tLocal1.n38), pArg3, (unsigned char)nArg6);
    void* pLocal9 = sub_000000014365C920(&pArg1->n20);
    void* pLocal10;
    sub_000000014365C640(&pLocal10, sub_000000014365C1C0((Object_14365C1C0_1*)pLocal9, pLocal9, &tLocal1.n38, (Object_14365C1C0_2*)(&nLocal4)));
    tLocal1.p18 = sub_0000000143601950(&pLocal2);
    sub_0000000143790670((bcFile*)(&((Object_14365B490_6*)sub_000000014360CF40(&pLocal10))->n30), (Object_143790670_1*)tLocal1.p18);
    tLocal1.p20 = sub_000000014365C4A0(&pLocal3);
    sub_0000000143660E50((Object_143660E50*)(&((Object_14365B490_6*)sub_000000014360CF40(&pLocal10))->n38), (Object_143660E50_1*)tLocal1.p20);
    tLocal1.p28 = &pArg1->n20;
    sub_000000014365BDE0((Object_14365BDE0*)tLocal1.p28, (Object_14365BDE0_1*)(&tLocal1.n48), &tLocal1.n38, &pLocal10);
    if (false)
    {
        sub_000000014365C450(&tLocal1.n48);
    }
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_cache.cpp"
    D2_ASSERT_TEXT(tLocal1.n50, "emplaceResult.added");
    tLocal1.p30 = &pArg1->n10;
    sub_000000014365C9D0((void**)tLocal1.p30, (Object_14365C9D0*)sub_000000014365C900(&pLocal10));
    sub_0000000143637690(pArg2, &pLocal10);
    sub_0000000143601FC0(&pLocal10);
    sub_0000000143660E30(&pLocal3);
    sub_0000000143790650(&pLocal2);
    return pArg2;
}
