// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435DD770;
struct Object_1435DD770_1;
struct Object_1435DD770_2;
struct Object_1435DD770_2
{
    char _unk0x00[0x100];
};
struct Object_1435DD770_1
{
    char _unk0x00[0x310];
};
struct Object_1435DD770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_00000001435E3000(void*, unsigned int, void*, void*);   // 0x00000001435E3000
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DD770
unsigned char sub_00000001435DD770(Object_1435DD770* pArg1, void* pArg2, int nArg3)
{
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(!bcIsFileOpen(&pArg1->n10), "!bcIsFileOpen(m_fd)");
    Object_1435DD770_1 tLocal1;
    unsigned int nLocal2 = sub_00000001435E3000(&tLocal1, 780, pArg2, &pArg1->n00);
    if (nLocal2 >= 780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 823, (char const*)"Path is too long to open index file: %s", pArg2);
        return 3;
    }
    int nLocal3 = sub_0000000143791140(&pArg1->n10, &tLocal1, nArg3, 0);
    int nLocal4 = nLocal3;
    if (!sub_000000014033AD30(&nLocal4))
    {
        unsigned char nLocal5 = 0;
        if (nLocal4 == 2)
            nLocal5 = 1;
        if (nLocal5)
            return 7;
        Object_1435DD770_2 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal4);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 851, (char const*)"Failed to open CDN Index '%s'. Error (%u): %s", &tLocal1, nLocal4, &tLocal6);
        return 1;
    }
    return 0;
}
