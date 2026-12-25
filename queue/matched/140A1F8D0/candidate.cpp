// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA630(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140A1F8D0;
struct Object_140A1F8D0_1;
struct Object_140A1F8D0_2;
struct Object_140A1F8D0_3;
struct Object_140A1F8D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140A1F8D0_1
{
    void* p00;                          // 0x00
};
struct Object_140A1F8D0_2
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0_3
{
    void* p00;                          // 0x00
};

void sub_0000000140A11CE0(void*, void*, void*);   // 0x0000000140A11CE0
void* sub_0000000140A17F40(void*, void*);   // 0x0000000140A17F40
void* sub_0000000140A1C7B0(void*, void*, void*);   // 0x0000000140A1C7B0
bool sub_0000000140A1FEB0(void*, void*);   // 0x0000000140A1FEB0
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30
void* sub_0000000140A1FF70(void*, void*);   // 0x0000000140A1FF70
int sub_0000000140A20080(void*, void*);   // 0x0000000140A20080

// 0x0000000140A1F8D0
void* sub_0000000140A1F8D0(Object_140A1F8D0_3* pArg1, Object_140A1F8D0* pArg2, void* pArg3, void* pArg4)
{
    void* cfgGameDifficulty = sub_0000000140A1FF70(pArg3, pArg4);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE(cfgGameDifficulty, "cfgGameDifficulty", "Config must have all game difficulties filled out in \"game_difficulties\"");
    pArg2->n00 = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"ladder_enabled");
    pArg2->n01 = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"non_ladder_enabled");
    pArg2->n04 = sub_0000000140A20080(cfgGameDifficulty, (void*)"max_herald_tokens");
    pArg2->n08 = sub_0000000140A1FF30(cfgGameDifficulty, (void*)"max_herald_tiers");
    Object_140A1F8D0_2 tLocal2;
    sub_0000000140A11CE0(cfgGameDifficulty, (void*)"always_unique_mod_pool", ((Object_140A1F8D0_1*)sub_0000000140A17F40(&tLocal2, pArg2))->p00);
    void* cfgDifficulty = sub_0000000140A1FF70(cfgGameDifficulty, (void*)"defaults");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA630(cfgDifficulty, "cfgDifficulty", "Config must have \"defaults\" filled out in all \"game_difficulties\"");
    void* pLocal4 = pArg1->p00;
    return sub_0000000140A1C7B0(pLocal4, cfgDifficulty, (void*)0xFFFFFFFFFFFFFFFFULL);
}
