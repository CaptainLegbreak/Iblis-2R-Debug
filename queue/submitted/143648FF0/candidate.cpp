// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143616CB0;
struct Object_143648F20;
struct Object_143649250;
struct Object_143649250_2;
struct Object_14364C940;
struct Object_14364C940_1;
struct Object_143648FF0;
struct Object_143648FF0_1;
struct Object_143648FF0_2;
struct Object_143648FF0_3;
struct Object_143648FF0_4;
struct Object_143648FF0_5;
struct Object_143648FF0
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
};
struct Object_143648FF0_1
{
    Object_143648FF0_4* p00;            // 0x00
    char _unk0x08[0x20];
    Object_143648FF0_3* p28;            // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned char n50;                  // 0x50
};
struct Object_143648FF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143648FF0_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_143648FF0_4
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143648FF0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
};

int sub_0000000143616CB0(Object_143616CB0*, void*, unsigned char, void*);   // 0x0000000143616CB0
int sub_0000000143648F20(Object_143648F20**);   // 0x0000000143648F20
void* sub_0000000143649250(Object_143649250_2*, Object_143649250*);   // 0x0000000143649250
enum class casLRUTableVersion : unsigned short
{
    Version_1 = 1
};
casLRUTableVersion sub_000000014364B360(unsigned short*);   // 0x000000014364B360
// iblis: differs the assert names the type
void* sub_000000014364C940(Object_14364C940*, Object_14364C940_1*, void*, void*);   // 0x000000014364C940
void sub_000000014364D1A0(void*);   // 0x000000014364D1A0
void bcLoad_le(void*);   // 0x000000014364D1B0
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void sub_000000014364E5F0(void*, int, int);   // 0x000000014364E5F0

// 0x0000000143648FF0
int sub_0000000143648FF0(Object_143648FF0_1* pArg1)
{
    Object_143648FF0 tLocal1;
    tLocal1.n00 = (unsigned long long)sub_000000014364D3E0(pArg1->p28);
#line 707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    D2_ASSERT_TEXT(sub_000000014364B360((unsigned short*)(&((Object_143648FF0_2*)tLocal1.n00)->n00)) == casLRUTableVersion::Version_1, "casLRUTableVersion(bcLoad_le(&lruHeader->lruTableVersion)) == casLRUTableVersion::Version_1");
    if (false)
    {
        sub_000000014364D1A0(&tLocal1);
    }
    void* pLocal2 = sub_000000014364D3D0(&pArg1->p28->n1C);
    void* pLocal3 = sub_000000014364D3D0(pArg1->p30);
    int nLocal4 = (int)((long long)((char*)pLocal3 - (char*)pLocal2) / 20);
    tLocal1.n08 = (unsigned long long)(&pArg1->n50);
    sub_000000014364E5F0((void*)tLocal1.n08, nLocal4, nLocal4);
    Object_143648FF0_5* pLocal5 = (Object_143648FF0_5*)pLocal2;
    while (pLocal5 < pLocal3)
    {
        tLocal1.n10 = (unsigned long long)(&pArg1->p00->n58);
        int nLocal6 = sub_0000000143616CB0((Object_143616CB0*)tLocal1.n10, &pLocal5->n08, 0, &tLocal1.n30);
        if (nLocal6)
        {
            pLocal3 = sub_0000000143649250((Object_143649250_2*)pArg1, (Object_143649250*)pLocal5);
            continue;
        }
        tLocal1.n18 = (unsigned long long)(&pArg1->n50);
        int nLocal7 = (int)((long long)((char*)pLocal5 - (char*)pLocal2) / 20);
        sub_000000014364C940((Object_14364C940*)tLocal1.n18, (Object_14364C940_1*)(&tLocal1.n20), &pLocal5->n08, &nLocal7);
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        D2_ASSERT_TEXT(tLocal1.n28 == 1, "insertResult.added == true");
        if (false)
        {
            bcLoad_le(&tLocal1.n20);
        }
        pArg1->p40 = (void*)((unsigned long long)tLocal1.n38 + (long long)pArg1->p40);
        pLocal5 = (Object_143648FF0_5*)(&pLocal5->n14);
    }
    return sub_0000000143648F20((Object_143648F20**)pArg1);
}
