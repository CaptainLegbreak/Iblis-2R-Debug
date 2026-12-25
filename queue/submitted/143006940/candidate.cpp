// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143006940;
struct Object_143006940
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000143007540(void*, void*, void*);   // 0x0000000143007540

// 0x0000000143006940
bool sub_0000000143006940(Object_143006940* pArg1, void* pArg2, void* pArg3)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\color.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(3), "m_state == BaseAssetLoadState::Parsing", "Asset cache should set state value before calling CreateFromStream!");
    sub_0000000143007540(pArg2, pArg3, pArg1);
    return sub_000000014154FB30(pArg1);
}
