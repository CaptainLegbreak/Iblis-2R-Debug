// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F69B0;
struct Object_1435F69B0_1;
struct Object_1435F69B0_2;
struct Object_1435F69B0_3;
struct Object_1436132D0;
struct Object_1435F69B0_3
{
    char _unk0x00[0x28];
};
struct Object_1435F69B0_2
{
    char _unk0x00[0x28];
};
struct Object_1435F69B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1435F69B0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x9CF];
    Object_1436132D0* pA28;                 // 0xA28
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void* sub_00000001435FAEE0(void*, void*);   // 0x00000001435FAEE0
int sub_0000000143611DF0(Object_1436132D0*, void*, long long, int);   // 0x0000000143611DF0
int sub_0000000143616D30(void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143616D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F69B0
int sub_00000001435F69B0(Object_1435F69B0* container, void* pArg2, Object_1435F69B0_1* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT(casDynamicIsOpen(container));
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT(container->n28 != 2, "container->m_openMode != casDynamicOpenMode::ReadExisting");
    if (pArg3->n08 == 0)
        return 0;
    Object_1436132D0* pLocal1 = container->pA28;
    int nLocal2 = sub_0000000143611DF0(pLocal1, pArg5, (long long)pArg4, pArg3->n08);
    if (nLocal2 != 0)
    {
        Object_1435F69B0_2 tLocal3;
        sub_00000001435FAEE0(&tLocal3, pArg2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 528, (char const*)"Failed to write file data for key '%s' to storage. Error (%u): %s", &tLocal3, nLocal2, sub_00000001435F0750(nLocal2));
        return nLocal2;
    }
    if (nArg6)
        return 0;
    void* pLocal4 = &container->n58;
    nLocal2 = sub_0000000143616D30(pLocal4, pArg2, 0, pArg3, 1);
    if (nLocal2 != 0)
    {
        Object_1435F69B0_3 tLocal5;
        sub_00000001435FAEE0(&tLocal5, pArg2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 546, (char const*)"Failed to update residency for key '%s'. Error (%u): %s", &tLocal5, nLocal2, sub_00000001435F0750(nLocal2));
        return nLocal2;
    }
    return 0;
}
