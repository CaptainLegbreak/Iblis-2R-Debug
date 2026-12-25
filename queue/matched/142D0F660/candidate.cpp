// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140500C90(D2AssertSite*, const char*, ...);   // 0x0000000140500C90
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140500C90(&site, message); }() && (__debugbreak(), 0))))

extern char g_000000014AFCC180[];   // 0x000000014AFCC180
bool sub_0000000142D455C0(void*);   // 0x0000000142D455C0
void* sub_0000000142D4A180(void*, void*, unsigned char);   // 0x0000000142D4A180
void* sub_0000000142D4A2B0(void*);   // 0x0000000142D4A2B0
bool sub_0000000142D4A360(void*, void*);   // 0x0000000142D4A360

// 0x0000000142D0F660
int sub_0000000142D0F660()
{
#line 937 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000142D455C0(g_000000014AFCC180), "!s_biomeIdFreeList.all()", "No free id for biome! Loaded biome number exceeds the max! See BiomeLoadedCountMax in shaders.hlsli");
    for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000142D4A2B0(g_000000014AFCC180); ++nLocal1)
    {
        if (!sub_0000000142D4A360(g_000000014AFCC180, (void*)(unsigned long long)nLocal1))
        {
            sub_0000000142D4A180(g_000000014AFCC180, (void*)(unsigned long long)nLocal1, 1);
            return nLocal1;
        }
    }
    return 0;
}
