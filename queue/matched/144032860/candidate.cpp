// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144032860;
struct Object_144040840;
struct Object_144048D30;
struct Object_144032860
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_144048D30
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    void* p90;                              // 0x90
    int n98;                                // 0x98
    Object_144032860 t9C;                   // 0x9C
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    void* p128;                             // 0x128
    void* p130;                             // 0x130
    void* p138;                             // 0x138
    void* p140;                             // 0x140
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)

extern char g_00000001489F73D8[];   // 0x00000001489F73D8
extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48
void* sub_0000000141560B00(void*);   // 0x0000000141560B00
void* sub_0000000144047FF0(void*);   // 0x0000000144047FF0
void* sub_0000000144048400(void*);   // 0x0000000144048400
void* sub_0000000144048480(void*);   // 0x0000000144048480
void* sub_00000001440489A0(void*);   // 0x00000001440489A0
void* sub_0000000144048D30(Object_144048D30*);   // 0x0000000144048D30

// 0x0000000144032860
void* sub_0000000144032860(Object_144048D30* pArg1)
{
    sub_0000000144048D30(pArg1);
    pArg1->p00 = g_00000001489F73D8;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    sub_0000000141560B00(&pArg1->n28);
    sub_0000000144047FF0(&pArg1->n50);
    sub_0000000144048400(&pArg1->n70);
    pArg1->p90 = nullptr;
    pArg1->nAC = 0xFFD;
    sub_00000001440489A0(&pArg1->nB0);
    sub_0000000144048480(&pArg1->n158);
#line 437 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
    D2_ASSERT_TEXT(!g_000000014B854E48, "s_FMODEngineInstance == nullptr");
    pArg1->pC8 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n98 = -1;
    Object_144032860 tLocal1 = {};
    pArg1->t9C = tLocal1;
    pArg1->n24 = -1;
    pArg1->n48 = -1;
    pArg1->pF8 = nullptr;
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    pArg1->p110 = nullptr;
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    pArg1->p128 = nullptr;
    pArg1->p130 = nullptr;
    pArg1->p138 = nullptr;
    pArg1->p140 = nullptr;
    pArg1->p148 = nullptr;
    pArg1->p150 = nullptr;
    g_000000014B854E48 = (Object_144040840*)pArg1;
    pArg1->pD8 = nullptr;
    pArg1->pE0 = nullptr;
    pArg1->pE8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->pF0 = nullptr;
    return pArg1;
}
