// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014119E6E0(D2AssertSite*, const char*, ...);   // 0x000000014119E6E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014119E6E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_141432420;
struct Object_141432420_1;
struct Object_141435570;
struct Object_141432420_1
{
    char _unk0x00[0x40];
    int last_used_frame;                    // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
};
struct Object_141432420
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
};

void sub_00000001403655C0(void*);   // 0x00000001403655C0
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_00000001414323C0(void*, unsigned char);   // 0x00000001414323C0
void* sub_0000000141435360(void*);   // 0x0000000141435360
bool sub_0000000141435570(Object_141435570*);   // 0x0000000141435570
void* sub_00000001414357C0(void*);   // 0x00000001414357C0
void sub_0000000141435900(void*, void*);   // 0x0000000141435900

// 0x0000000141432420
void* sub_0000000141432420(Object_141432420* pArg1)
{
    if (sub_0000000141435570((Object_141435570*)(&pArg1->n48)))
        sub_00000001414323C0(pArg1, 0);
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!sub_0000000141435570((Object_141435570*)(&pArg1->n48)), "!cache->free_list.empty()");
    Object_141432420_1* result = (Object_141432420_1*)sub_00000001414357C0(&pArg1->n48);
    if (result->last_used_frame == PrismGetFrameCount())
    {
        sub_00000001414323C0(pArg1, 0);
        result = (Object_141432420_1*)sub_0000000141435360(&pArg1->n48);
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
        D2_ASSERT_MESSAGE(result->last_used_frame != PrismGetFrameCount(), "Sprite cache is too small, every sprite was used this frame");
    }
    sub_00000001403655C0(&result->n48);
    void* pLocal1 = &pArg1->n38;
    sub_0000000141435900(pLocal1, result);
    return result;
}
