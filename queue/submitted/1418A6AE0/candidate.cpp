// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_1418A7BE0;
struct Object_1418A6AE0;
struct Object_1418A6AE0_1;
struct Object_1418A6AE0_2;
struct Object_1418A6AE0_3;
struct Object_1418A6AE0_4;
struct Object_1418A6AE0_5;
struct Object_1418A6AE0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_1418A6AE0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A6AE0_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
};
struct Object_1418A6AE0_3
{
    long long _unk0x00[4];
};
struct Object_1418A6AE0_4
{
    void* _unk0x00[384];
};
struct Object_1418A6AE0_5
{
    long long _unk0x00[630];
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
void sub_00000001418A7BE0(Object_1418A7BE0*, int);   // 0x00000001418A7BE0
int sub_00000001418AAA80(void*, void*, int, void*, void*);   // 0x00000001418AAA80
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418A6AE0
void sub_00000001418A6AE0(Object_1418A6AE0* pArg1)
{
    void* pLocal1 = sub_00000001417D4D50((int)((long long)pArg1->n0C * 48), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp", 0x57D, (void*)"dmDynamicTree::RebuildTopDown");
    memset(pLocal1, 0, (long long)pArg1->n0C * 48);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n08; ++nLocal3)
    {
        if (((Object_1418A6AE0_1*)pArg1->p00)[nLocal3].n34 < 0)
        {
            continue;
        }
        if (sub_0000000141832510((Object_141832510*)((Object_1418A6AE0_1*)pArg1->p00 + nLocal3)))
        {
#line 1421 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal2 < pArg1->n0C, "proxyCount < m_count");
            ((Object_1418A6AE0_1*)pArg1->p00)[nLocal3].n28 = -1;
            ((Object_1418A6AE0_2*)pLocal1)[nLocal2].n20 = nLocal3;
            *(Object_1418A6AE0_3*)(&((Object_1418A6AE0_2*)pLocal1)[nLocal2]) = *(Object_1418A6AE0_3*)((Object_1418A6AE0_1*)pArg1->p00 + nLocal3);
            ((Object_1418A6AE0_2*)pLocal1)[nLocal2].n24 = -1;
            ++nLocal2;
        }
        else
        {
            sub_00000001418A7BE0((Object_1418A7BE0*)pArg1, nLocal3);
        }
    }
    Object_1418A6AE0_4 tLocal4;
    Object_1418A6AE0_5 tLocal5;
    pArg1->n14 = sub_00000001418AAA80(pArg1, pLocal1, nLocal2, &tLocal4, &tLocal5);
    FreeMemory_140727C50(pLocal1);
}
