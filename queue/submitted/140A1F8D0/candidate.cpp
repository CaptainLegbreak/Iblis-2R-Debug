// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_140A1F8D0;
struct Object_140A1F8D0_1;
struct Object_140A1F8D0_1
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0
{
    bool b00;                               // 0x00
    bool b01;                               // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

bool sub_00000001403EA630(D2AssertSite*, const char*);   // 0x00000001403EA630
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
void sub_0000000140A11CE0(void*, void*, void*);   // 0x0000000140A11CE0
void* sub_0000000140A17F40(void*, void*);   // 0x0000000140A17F40
void sub_0000000140A1C7B0(void*, void*, void*);   // 0x0000000140A1C7B0
bool sub_0000000140A1FEB0(void*, void*);   // 0x0000000140A1FEB0
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70
int sub_0000000140A20080(void*, void*);   // 0x0000000140A20080

// 0x0000000140A1F8D0
void sub_0000000140A1F8D0(void** pArg1, Object_140A1F8D0* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg3, pArg4);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_ARGS(pLocal1, "cfgGameDifficulty", "\"Config must have all game difficulties filled out in \\\"game_difficulties\\\"\"", sub_00000001404882F0, "Config must have all game difficulties filled out in \"game_difficulties\"");
    pArg2->b00 = sub_0000000140A1FEB0(pLocal1, (void*)"ladder_enabled");
    pArg2->b01 = sub_0000000140A1FEB0(pLocal1, (void*)"non_ladder_enabled");
    pArg2->n04 = sub_0000000140A20080(pLocal1, (void*)"max_herald_tokens");
    pArg2->n08 = sub_0000000140A1FF30(pLocal1, (void*)"max_herald_tiers");
    Object_140A1F8D0_1 tLocal2;
    sub_0000000140A11CE0(pLocal1, (void*)"always_unique_mod_pool", *(void**)sub_0000000140A17F40(&tLocal2, pArg2));
    void* pLocal3 = sub_0000000140A1FF70(pLocal1, (void*)"defaults");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_ARGS(pLocal3, "cfgDifficulty", "\"Config must have \\\"defaults\\\" filled out in all \\\"game_difficulties\\\"\"", sub_00000001403EA630, "Config must have \"defaults\" filled out in all \"game_difficulties\"");
    void* pLocal4 = *pArg1;
    sub_0000000140A1C7B0(pLocal4, pLocal3, (void*)-1);
}
