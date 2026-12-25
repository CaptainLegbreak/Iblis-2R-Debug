// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_142D05EE0;
struct Object_142D05EE0_1;
struct Object_142D05EE0_2;
struct sub_000000014033A950_Object;
struct Object_142D05EE0_2
{
    void* _unk0x00[2];
};
struct Object_142D05EE0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D05EE0
{
    char _unk0x00[0x38];
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
bool sub_00000001404B6740(void*);   // 0x00000001404B6740
void* sub_0000000142D365F0(void*, void*);   // 0x0000000142D365F0
void* sub_0000000142D36650(void*);   // 0x0000000142D36650
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3BE50(void*, void*, void*);   // 0x0000000142D3BE50
bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470
bool sub_0000000142D3C4A0(void*);   // 0x0000000142D3C4A0
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void sub_0000000142D48570(void*, void*);   // 0x0000000142D48570

// 0x0000000142D05EE0
void* sub_0000000142D05EE0(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AFCBFE0);
    Object_142D05EE0 tLocal2;
    sub_0000000142D36650(&tLocal2);
    void* pLocal3 = g_000000014AFCBF98;
    void* pLocal4;
    sub_0000000142D45B90(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000142D46500(pLocal3, &pLocal5);
    for (; sub_0000000142D3BDA0(&pLocal4, &pLocal5); sub_0000000142D3C750(&pLocal4))
    {
        Object_142D05EE0_1* pLocal6 = (Object_142D05EE0_1*)sub_0000000142D3C5E0(&pLocal4);
        Object_142D05EE0_2 tLocal7;
        if (sub_0000000142D3C4A0(sub_0000000142D3BE50(g_000000014AFCC1EC, &tLocal7, (void*)(unsigned long long)*(unsigned int*)sub_00000001403888E0(&pLocal6->nC0))) && Byte(sub_0000000142D3C470(&pLocal6->nB8)) == Byte(2))
        {
#line 1490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
            D2_ASSERT_TEXT(sub_00000001404B6740(&pLocal6->nC0), "biomeIter.second.biome");
            sub_0000000142D48570(&tLocal2, &pLocal6->nC0);
        }
    }
    sub_0000000142D365F0(pArg1, &tLocal2);
    sub_0000000140386C80(&tLocal2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg1;
}
