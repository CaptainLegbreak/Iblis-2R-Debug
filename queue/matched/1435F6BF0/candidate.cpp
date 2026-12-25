// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F6BF0;
struct Object_1435F6BF0_1;
struct Object_1435F6BF0_2;
struct Object_143625F00;
struct Object_1435F6BF0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435F6BF0_1
{
    char _unk0x00[0x20];
};
struct Object_1435F6BF0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xABF];
    unsigned char nB18;                     // 0xB18
};
struct Object_143625F00
{
    unsigned long long n00;                 // 0x00
    int n08;                                // 0x08
};

bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
int sub_00000001435F69B0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001435F69B0
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
int sub_0000000143614F60(void*, void*, unsigned char, int, void*);   // 0x0000000143614F60
unsigned char sub_0000000143625F00(unsigned char*, unsigned int, unsigned char*, Object_143625F00*, unsigned char);   // 0x0000000143625F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F6BF0
int sub_00000001435F6BF0(Object_1435F6BF0* container, void* pArg2, unsigned int nArg3, Object_143625F00* pArg4)
{
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT(casDynamicIsOpen(container));
#line 561 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(container->n28 != 2, "container->m_openMode != casDynamicOpenMode::ReadExisting");
    if (nArg3 > 0x3FFFFE02)
        return 22;
    int nLocal1 = nArg3 + 30;
    void* pLocal2 = &container->n58;
    int nLocal3 = sub_0000000143614F60(pLocal2, pArg2, 0, nLocal1, pArg4);
    if (nLocal3 == 12 && pArg4->n08 == nLocal1)
        return 0;
    if (nLocal3 != 0)
        return nLocal3;
    long long nLocal4 = pArg4->n00 / 0x40000000;
    void* pLocal5 = &container->nB18;
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(!sub_00000001435F8900(pLocal5, &nLocal4), "!container->m_frozenSegments.Contains(segment)");
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(pArg4->n08 == nLocal1, "allocatedSpan.size == allocSize");
    Object_1435F6BF0_1 tLocal6;
    if (!sub_0000000143625F00((unsigned char*)(&tLocal6), 30, (unsigned char*)pArg2, pArg4, 0))
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 596, (char const*)"Failed to serialize reconstruction header.");
        return 1;
    }
    Object_1435F6BF0_2 tLocal7;
    tLocal7.p00 = nullptr;
    tLocal7.n08 = 30;
    nLocal3 = sub_00000001435F69B0(container, pArg2, &tLocal7, (void*)pArg4->n00, &tLocal6, 0);
    return nLocal3;
}
