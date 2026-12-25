// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143590280;
struct Object_143590280_1;
struct Object_143590280_1
{
    char _unk0x00[0x28];
};
struct Object_143590280
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned int n68;                       // 0x68
    char _unk0x6C[0x1C];
    long long n88;                          // 0x88
    char _unk0x90[0x28];
    int nB8;                                // 0xB8
};

void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143590280
bool sub_0000000143590280(Object_143590280* pArg1, int nArg2, void* pArg3, unsigned int nArg4, unsigned int nArg5)
{
    Object_143590280* pLocal1 = pArg1;
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(pLocal1->n88 != 0, "state.m_patchBuffer");
    if (pLocal1->nB8 == -1)
        pLocal1->nB8 = nArg2;
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(pLocal1->nB8 == nArg2, "state.m_serverId == serverId");
    if (nArg4 > pLocal1->n68 || nArg5 > pLocal1->n68 - nArg4)
    {
        Object_143590280_1 tLocal2;
        sub_000000014354D430(&tLocal2, &pLocal1->n58);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp", 215, (char const*)"Invalid offset & size encountered when downloading patch key %s. Patch size is %u, but got span of { %u, %u }", &tLocal2, pLocal1->n68, nArg5, nArg4);
        return false;
    }
    long long nLocal3 = (unsigned long long)nArg5 + pLocal1->n88;
    memcpy((void*)nLocal3, pArg3, nArg4);
    return true;
}
