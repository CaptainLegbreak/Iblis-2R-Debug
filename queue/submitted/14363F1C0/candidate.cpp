// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363F1C0;
struct Object_14363F1C0_1;
struct Object_14363F1C0_2;
struct Object_14363F1C0_3;
struct Object_14363F1C0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    unsigned int n50;                   // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    unsigned int n60;                   // 0x60
};
struct Object_14363F1C0_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_14363F1C0_2
{
    char _unk0x00[0x12];
};
struct Object_14363F1C0_3
{
    void* p00;                          // 0x00
};

void sub_0000000143650800(void*, void*, void*, void*);   // 0x0000000143650800
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363F1C0
int sub_000000014363F1C0(Object_14363F1C0* pArg1, unsigned long long nArg2, Object_14363F1C0_3* pArg3)
{
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(nArg2 < (unsigned long long)pArg1->n50, "sortedOffset < m_dataSize");
    unsigned long long nLocal1 = (unsigned long long)pArg1->n50 - nArg2;
    if (nLocal1 < 8)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4E1, "Truncated KMT sorted section detected.");
        return 9;
    }
    Object_14363F1C0_1* pLocal2 = (Object_14363F1C0_1*)((char*)pArg1->p48 + nArg2);
    if (nLocal1 < (unsigned long long)pLocal2->n00 + 8)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4E8, "Truncated KMT sorted section detected.");
        return 9;
    }
    pArg1->p58 = (char*)pArg1->p48 + nArg2 + 8;
    void* pLocal3 = pArg1->p58;
    int nLocal4 = 18;
    pArg1->n60 = pLocal2->n00 / 18;
    int nLocal5 = 0;
    int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pArg1->n60; ++nLocal7)
    {
        void* pLocal8 = &((Object_14363F1C0_2*)pLocal3)[nLocal7];
        sub_0000000143650800(pLocal8, (void*)18, &nLocal5, &nLocal6);
    }
    if (nLocal5 != pLocal2->n04)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x4FC, "Corruption detected in KMT file. (invalid sorted hash)");
        return 9;
    }
    pArg3->p00 = (void*)((unsigned long long)pLocal2->n00 + 8);
    return 0;
}
