// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

enum
{
    GAME_DIFFICULTY_NORMAL = 0,
    GAME_DIFFICULTY_HELL = 2,
};
enum class Byte : unsigned char {};
struct Object_140A0D9D0;
struct Object_140A0D9D0_1;
struct Object_140A0D9D0_1
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
    char _unk0x10[0x10];
    void* ap20[1];                          // 0x20
};
struct Object_140A0D9D0
{
    char _unk0x00[0x280];
    unsigned char n280;                     // 0x280
};

void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140A0F100(void*, void*);   // 0x0000000140A0F100
bool sub_0000000140A11060(D2AssertSite*, const char*, int const&);   // 0x0000000140A11060
void* sub_0000000140A241B0(void*, void*);   // 0x0000000140A241B0

// 0x0000000140A0D9D0
void* sub_0000000140A0D9D0(Object_140A0D9D0_1* pArg1, unsigned char nArg2, int difficultyLevel)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D9D0* cfg = (Object_140A0D9D0*)sub_0000000140A0F100(pLocal1, nullptr);
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT(cfg);
#line 887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT(difficultyLevel >= GAME_DIFFICULTY_NORMAL && difficultyLevel <= GAME_DIFFICULTY_HELL);
    void* pLocal2;
    void* pLocal3;
    switch (Byte(nArg2))
    {
    case Byte(2):
        pLocal3 = &cfg->n280;
        return sub_0000000140A241B0(pLocal3, pArg1->ap08[difficultyLevel]);
    case Byte(3):
        pLocal2 = &cfg->n280;
        return sub_0000000140A241B0(pLocal2, pArg1->ap20[difficultyLevel]);
    }
#line 898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown difficulty! Using normal expansion difficulty\"", sub_0000000140A11060, "Unknown difficulty! Using normal expansion difficulty", difficultyLevel);
    void* pLocal4 = &cfg->n280;
    return sub_0000000140A241B0(pLocal4, pArg1->ap08[0]);
}
