// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363F3F0;
struct Object_14363F3F0_1;
struct Object_14363F3F0_2;
struct Object_14363F3F0_3;
struct Object_14363F3F0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    unsigned int n50;                   // 0x50
    char _unk0x54[0x14];
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
};
struct Object_14363F3F0_1
{
    long long _unk0x00[64];
};
struct Object_14363F3F0_2
{
    long long _unk0x00[3];
};
struct Object_14363F3F0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

int sub_000000014364F680(void*, void*, int);   // 0x000000014364F680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014363F3F0
int sub_000000014363F3F0(Object_14363F3F0* pArg1, unsigned long long nArg2)
{
#line 1286 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(nArg2 < (unsigned long long)pArg1->n50, "updateOffset < m_dataSize");
    unsigned long long nLocal1 = (unsigned long long)pArg1->n50 - nArg2;
    if (nLocal1 < 0x7800)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x50C, "Truncated KMT update section detected.");
        return 9;
    }
    pArg1->p68 = (char*)pArg1->p48 + nArg2;
    void* pLocal2 = pArg1->p68;
    pArg1->n70 = (unsigned int)(nLocal1 / 512);
    unsigned char nLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < pArg1->n70; ++nLocal4)
    {
        void* pLocal5 = &((Object_14363F3F0_1*)pLocal2)[nLocal4];
        unsigned int nLocal6 = 0;
        for (; nLocal6 < 21; ++nLocal6)
        {
            Object_14363F3F0_3* pLocal7 = (Object_14363F3F0_3*)(&((Object_14363F3F0_2*)pLocal5)[nLocal6]);
            if (!pLocal7->n00)
            {
                nLocal3 = 1;
                break;
            }
            int nLocal8 = sub_000000014364F680(&pLocal7->n04, (void*)19, 0);
            nLocal8 |= 0x80000000;
            if (nLocal8 != pLocal7->n00)
            {
                LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp", 0x52A, "Corruption detected in KMT file. (invalid update hash)");
                return 9;
            }
        }
        if (nLocal3)
        {
            break;
        }
    }
    return 0;
}
