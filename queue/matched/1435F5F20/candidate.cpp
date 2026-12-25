// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F5F20;
struct Object_1435F5F20_1;
struct Object_1435F5F20_2;
struct Object_1435F5F20_3;
struct Object_1435F5F20_3
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F5F20_2
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F5F20_1
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1435F5F20
{
    char _unk0x00[0x28];
};

int sub_000000014353F280(void*);   // 0x000000014353F280
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
int sub_00000001436165E0(void*, void*, unsigned char, void*);   // 0x00000001436165E0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F5F20
void sub_00000001435F5F20(void* pArg1, void* pArg2, Object_1435F5F20_1* pArg3, int nArg4)
{
    Object_1435F5F20 tLocal1;
    sub_00000001435FAEE0(&tLocal1, pArg2);
    LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 295, (char const*)"Truncated read for key '%s'. Requested: %u Read: %u.", &tLocal1, pArg3->n08, nArg4);
    Object_1435F5F20_2 tLocal2;
    int nLocal3 = sub_00000001436165E0(pArg1, pArg2, 0, &tLocal2);
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 301, (char const*)"Failed to get allocated span after truncated read.");
        return;
    }
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT((unsigned long long)pArg3->n08 + pArg3->n00 <= (unsigned long long)tLocal2.n08, "reqSpan.offset + reqSpan.size <= uint64(allocatedSpan.size)");
    long long nLocal4 = (unsigned long long)(unsigned int)nArg4 + pArg3->n00;
    long long nLocal5 = (unsigned long long)tLocal2.n08 - nLocal4;
    int nLocal6 = sub_000000014353F280(&nLocal5);
    Object_1435F5F20_3 tLocal7;
    tLocal7.n00 = nLocal4;
    tLocal7.n08 = nLocal6;
    nLocal3 = sub_0000000143616D30(pArg1, pArg2, 0, &tLocal7, 0);
    if (nLocal3 != 0)
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 313, (char const*)"Failed to update residency after truncated read.");
}
