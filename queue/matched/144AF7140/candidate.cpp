// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144AF7140;
struct Object_144AF7140_1;
struct Object_144AF7140;
struct Object_144AF7140_3;
struct Object_144AF7140_4;
struct Object_144AF7140_5;
struct Object_144AF7140_6;
struct Object_144AF7140_7;
struct Object_144AF7140
{
    void* _unk0x00[3];
};
struct Object_144AF7140_1
{
    Object_144AF7140_1() = default; Object_144AF7140_1(int);
    int _unk0x00[5];
};
struct Object_144AF7140_3
{
    Object_144AF7140_3() = default; Object_144AF7140_3(int);
    int _unk0x00[5];
};
struct Object_144AF7140_4
{
    void* _unk0x00[2];
};
struct Object_144AF7140_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144AF7140_6
{
    void* _unk0x00[2];
};
struct Object_144AF7140_7
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_0000000144A4BE40(void*);   // 0x0000000144A4BE40
void sub_0000000144AF9A10(void*, void*);   // 0x0000000144AF9A10
bool sub_0000000144AF9F70(void*, void*);   // 0x0000000144AF9F70
bool sub_0000000144AFA520(void*);   // 0x0000000144AFA520
void* sub_0000000144AFA560(void*);   // 0x0000000144AFA560
void* sub_0000000144AFA5E0(void*);   // 0x0000000144AFA5E0
void sub_0000000144AFA6B0(void*);   // 0x0000000144AFA6B0
void* sub_0000000144AFC180(void*, void*);   // 0x0000000144AFC180
void* sub_0000000144AFC7D0(void*, void*);   // 0x0000000144AFC7D0
void* sub_0000000144AFCFE0(void*);   // 0x0000000144AFCFE0
void sub_0000000144AFD4E0(void*, void*);   // 0x0000000144AFD4E0
int sub_0000000144B24870(void*, void*, long long, int, int, void*, long long);   // 0x0000000144B24870

// 0x0000000144AF7140
void sub_0000000144AF7140(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    Object_144AF7140 tLocal3;
    Object_144AF7140_1 tLocal2;
    tLocal3 = *(Object_144AF7140*)sub_0000000144AFC180(pLocal1, &tLocal2);
    void* pLocal4;
    Object_144AF7140_3 tLocal5;
    for (; (pLocal4 = pArg4, sub_0000000144AF9F70(&tLocal3, sub_0000000144AFC7D0(pLocal4, &tLocal5))); sub_0000000144AFA6B0(&tLocal3))
    {
        Object_144AF7140_4 tLocal6;
        sub_0000000144AF9A10(&tLocal6, &((Object_144AF7140_5*)sub_0000000144AFA5E0(&tLocal3))->n28);
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\service\\profanity\\profanity_filter_cache.cpp"
        D2_ASSERT_TEXT(sub_0000000144AFCFE0(&tLocal6), "regexPtr.get()");
        if (!sub_0000000144AFA520(&tLocal6))
        {
            sub_0000000144A4BE40(&tLocal6);
            continue;
        }
        int nLocal7 = 0;
        void* aLocal13[5];
        Object_144AF7140_6 tLocal11;
        void* pLocal8;
        void* pLocal10;
        void* pLocal12;
        void* pLocal9;
        while ((pLocal8 = sub_0000000144AFA560(&tLocal6), pLocal9 = sub_000000014033EFC0(pArg2), pLocal10 = &tLocal11, pLocal12 = ((sub_00000001403C03E0_Pair*)pArg2)->Make(pLocal10), sub_0000000144B24870(pLocal8, pLocal12, (long long)pLocal9, nLocal7, 0, aLocal13, 5) > 0))
        {
            Object_144AF7140_7* pLocal14 = (Object_144AF7140_7*)(&aLocal13[0]);
            sub_0000000144AFD4E0(pArg3, pLocal14);
            nLocal7 = pLocal14->n04;
        }
        sub_0000000144A4BE40(&tLocal6);
    }
}
