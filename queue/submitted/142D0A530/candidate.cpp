// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

enum
{
    BiomeVisibleCountMax = 4,
};
struct Object_142D0A530;
struct Object_142D0A530_1;
struct Object_142D0A530_2;
struct Object_142D0A530_3;
struct Object_142D0A530_4;
struct Object_142D0A530_5;
struct sub_000000014033A950_Object;
struct Object_142D0A530_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D0A530_4
{
    char _unk0x00[0x8];
};
struct Object_142D0A530_3
{
    char _unk0x00[0x38];
};
struct Object_142D0A530_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D0A530_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D0A530
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCC180[];   // 0x000000014AFCC180
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
bool sub_0000000140A28AA0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A28AA0
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0
int sub_0000000142D0F660();   // 0x0000000142D0F660
void* sub_0000000142D290E0(void*, void*, void*, unsigned char);   // 0x0000000142D290E0
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void* sub_0000000142D4A180(void*, void*, unsigned char);   // 0x0000000142D4A180
bool sub_0000000142D4A360(void*, void*);   // 0x0000000142D4A360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0A530
int sub_0000000142D0A530(unsigned int nArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AFCBFE0);
    Object_142D0A530 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_0000000142D46500(g_000000014AFCBF98, &pLocal5);
    void* pLocal7 = pLocal6;
    void* pLocal8;
    void* pLocal9 = *(void**)sub_0000000142D45B90(g_000000014AFCBF98, &pLocal8);
    void* pLocal10 = pLocal9;
    void* pLocal11;
    sub_0000000142D290E0(&pLocal11, pLocal10, pLocal7, nLocal4);
    unsigned int newId = nArg1;
    void* pLocal12;
    if (sub_0000000142D3BDA0(&pLocal11, sub_0000000142D46500(g_000000014AFCBF98, &pLocal12)))
    {
        newId = *(unsigned int*)sub_00000001403888E0(&((Object_142D0A530_1*)sub_0000000142D3C510(&pLocal11))->nC0);
        *(unsigned int*)sub_00000001403888E0(&((Object_142D0A530_2*)sub_0000000142D3C510(&pLocal11))->nC0) = nArg1;
    }
    else if (nArg1 >= 4)
    {
#line 2212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        D2_ASSERT_ARGS(sub_0000000142D4A360(g_000000014AFCC180, (void*)(unsigned long long)nArg1), "s_biomeIdFreeList.test(id)", "\"Trying to swap an ID that isn't marked as in use!\"", sub_0000000140A28AA0, "Trying to swap an ID that isn't marked as in use!", pArg2);
        sub_0000000142D4A180(g_000000014AFCC180, (void*)(unsigned long long)nArg1, 0);
        newId = sub_0000000142D0F660();
    }
    if (newId >= 4)
    {
        LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x8AC, (char const*)"Visible biomes:");
        Object_142D0A530_3 tLocal13;
        sub_0000000142D05EE0(&tLocal13);
        Object_142D0A530_3* pLocal14 = &tLocal13;
        Object_142D0A530_4* pLocal15 = (Object_142D0A530_4*)sub_0000000140396440(pLocal14);
        for (Object_142D0A530_4* pLocal16 = (Object_142D0A530_4*)sub_00000001403978C0(pLocal14); pLocal15 != pLocal16; ++pLocal15)
        {
            Object_142D0A530_4* pLocal17 = pLocal15;
            void* pLocal18 = sub_000000014033DC20(&((Object_142D0A530_5*)sub_00000001403888E0(pLocal17))->n08);
            int nLocal19 = *(int*)sub_00000001403888E0(pLocal17);
            LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x8B0, (char const*)"    (%u) %s", nLocal19, pLocal18);
        }
        LogWrite((char const*)"Biome", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 0x8B3, (char const*)"New biome: (%u) %s", newId, pArg2);
        sub_0000000140386C80(&tLocal13);
    }
#line 2231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT(newId < BiomeVisibleCountMax);
    unsigned int nLocal20 = newId;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return nLocal20;
}
