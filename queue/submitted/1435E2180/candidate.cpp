// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435E0570;
struct Object_1435E0670;
struct Object_1435E2180;
struct Object_1435E2180_1;
struct Object_1435E2180_2;
struct Object_1435E2180_3;
struct Object_1435E2180_3;
struct Object_1435E2180_5;
struct Object_1435E2180_6;
struct Object_1435E2180_7;
struct Object_1435E2180_8;
struct Object_1435E2180_9;
struct Object_1435E2180_10;
struct Object_1435E2180_11;
struct Object_1435E2180
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned int n48;                   // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    char n4E;                           // 0x4E
    unsigned char n4F;                  // 0x4F
    char _unk0x50[0x4];
    unsigned int n54;                   // 0x54
};
struct Object_1435E2180_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E2180_2
{
    long long _unk0x00[2];
};
struct Object_1435E2180_3
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int _unk0x0C;
};
struct Object_1435E2180_5
{
    long long _unk0x00[12];
};
struct Object_1435E2180_6
{
    char _unk0x00[0x1C];
    char n1C;                           // 0x1C
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x12];
    unsigned int n30;                   // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x14];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_1435E2180_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E2180_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E2180_9
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1435E2180_10
{
    int n00;                            // 0x00
};
struct Object_1435E2180_11
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_000000014041A880(void*);   // 0x000000014041A880
bool sub_00000001435DE240(void*, int);   // 0x00000001435DE240
void sub_00000001435E0570(Object_1435E0570*, Object_1435E0570*, void*);   // 0x00000001435E0570
void sub_00000001435E0670(Object_1435E0670*, Object_1435E0670*, void*);   // 0x00000001435E0670
void sub_00000001435E0880(void*, void*);   // 0x00000001435E0880
void* sub_00000001435E0F90(void*, unsigned int);   // 0x00000001435E0F90
void* sub_00000001435E1000(void*, unsigned int);   // 0x00000001435E1000
void* sub_00000001435E2FE0(void*);   // 0x00000001435E2FE0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435E2180
bool sub_00000001435E2180(Object_1435E2180* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    void* pLocal1;
    sub_00000001435E0880(&pLocal1, pArg1);
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(nArg3 >= (unsigned int)(pArg1->n4C + (unsigned char)pArg1->n4E + pArg1->n4F), "dstLen >= uint32(m_keySize) + m_offsetSize + m_sizeSize");
    if (false)
    {
        sub_000000014041A880(&nArg3);
    }
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(pArg1->n54 > 0, "m_totalRemaining > 0");
    sub_00000001435E0570((Object_1435E0570*)sub_00000001435E2FE0(&pArg1->n30), (Object_1435E0570*)(&((Object_1435E2180_1*)((Object_1435E2180_2*)sub_00000001435E2FE0(&pArg1->n30) + pArg1->n48))->n00), pLocal1);
    Object_1435E2180_3 tLocal2;
    tLocal2 = *(Object_1435E2180_3*)sub_00000001435E0F90(&pArg1->n30, pArg1->n48 - 1);
    Object_1435E2180_6* pLocal3 = (Object_1435E2180_6*)((Object_1435E2180_5*)pArg1->p08 + tLocal2.n08);
    unsigned long long nLocal4 = (unsigned long long)tLocal2.p00;
    memcpy((void*)nArg2, (const void*)nLocal4, (unsigned long long)(unsigned int)pArg1->n4C);
    nArg2 += (unsigned long long)(unsigned int)pArg1->n4C;
    nLocal4 += (unsigned long long)(unsigned int)pArg1->n4C;
    unsigned int nLocal5 = pArg1->n4F - pLocal3->n1D;
    memcpy((void*)nArg2, (const void*)nLocal4, (unsigned long long)(unsigned int)pLocal3->n1D);
    if (nLocal5 > 0)
    {
        sub_00000001403361E0((void*)(nArg2 + (unsigned long long)(unsigned int)pLocal3->n1D), (void*)(unsigned long long)nLocal5);
    }
    nArg2 += (unsigned long long)(unsigned int)pArg1->n4F;
    nLocal4 += (unsigned long long)(unsigned int)pLocal3->n1D;
    unsigned long long nLocal6 = 0;
    char nLocal7 = (char)(pLocal3->n1C - 1);
    for (; nLocal7 >= 0; --nLocal7)
    {
        nLocal6 |= (unsigned long long)(unsigned int)((Object_1435E2180_7*)nLocal4)->n00 << (nLocal7 << 3);
        ++nLocal4;
    }
    nLocal6 |= (unsigned long long)tLocal2.n08 << (pArg1->n4D << 3);
    char nLocal8 = (char)(pArg1->n4E - 1);
    for (; nLocal8 >= 0; --nLocal8)
    {
        ((Object_1435E2180_8*)nArg2)->n00 = (unsigned char)(nLocal6 >> (nLocal8 << 3));
        ++nArg2;
    }
    Object_1435E2180_9* pLocal9 = (Object_1435E2180_9*)sub_00000001435E1000(&pArg1->n18, tLocal2.n08);
    --pLocal9->n00;
    --pLocal9->n04;
    if (!pLocal9->n04)
    {
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
        D2_ASSERT_TEXT(pLocal3->n50 >= 0, "nextIndex.m_currentLoadedIndex >= 0");
        if ((unsigned int)(pLocal3->n50 + 1) < pLocal3->n38)
        {
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
            D2_ASSERT_TEXT(pLocal9->n00 > 0, "nextIndexState.totalElementsRemaining > 0");
            E8 nLocal10 = (E8)(unsigned char)sub_00000001435DE240(pLocal3, pLocal3->n50 + 1);
            if (nLocal10 != E8())
            {
                return *(bool*)&nLocal10;
            }
            pLocal9->n04 = ((Object_1435E2180_10*)sub_0000000140344000(&pLocal3->n34, &pLocal9->n00))->n00;
            pLocal9->p08 = pLocal3->p58;
            ((Object_1435E2180_11*)sub_00000001435E0F90(&pArg1->n30, pArg1->n48 - 1))->p00 = pLocal9->p08;
            ((Object_1435E2180_11*)sub_00000001435E0F90(&pArg1->n30, pArg1->n48 - 1))->n08 = tLocal2.n08;
            sub_00000001435E0670((Object_1435E0670*)sub_00000001435E2FE0(&pArg1->n30), (Object_1435E0670*)(&((Object_1435E2180_1*)((Object_1435E2180_2*)sub_00000001435E2FE0(&pArg1->n30) + pArg1->n48))->n00), pLocal1);
        }
        else
        {
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
            D2_ASSERT_TEXT(!pLocal9->n00, "nextIndexState.totalElementsRemaining == 0");
            --pArg1->n48;
        }
    }
    else
    {
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
        D2_ASSERT_TEXT(pLocal9->n00 > 0, "nextIndexState.totalElementsRemaining > 0");
        pLocal9->p08 = (char*)pLocal9->p08 + pLocal3->n30;
        ((Object_1435E2180_11*)sub_00000001435E0F90(&pArg1->n30, pArg1->n48 - 1))->p00 = pLocal9->p08;
        ((Object_1435E2180_11*)sub_00000001435E0F90(&pArg1->n30, pArg1->n48 - 1))->n08 = tLocal2.n08;
        sub_00000001435E0670((Object_1435E0670*)sub_00000001435E2FE0(&pArg1->n30), (Object_1435E0670*)(&((Object_1435E2180_1*)((Object_1435E2180_2*)sub_00000001435E2FE0(&pArg1->n30) + pArg1->n48))->n00), pLocal1);
    }
    --pArg1->n54;
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT((pArg1->n54 > 0 || !pArg1->n48), "m_totalRemaining > 0 || m_heapSize == 0");
    return false;
}
