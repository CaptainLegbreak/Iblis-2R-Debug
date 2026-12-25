// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_142EAE840;
struct Object_142EAE840
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void sub_0000000142EAEA60(void*, void*, void*, unsigned char);   // 0x0000000142EAEA60

// 0x0000000142EAE840
void sub_0000000142EAE840(Object_142EAE840* pArg1, void* pArg2, void* pArg3)
{
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_timeline_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(3), "m_state == BaseAssetLoadState::Parsing", "Asset cache should set state value before calling CreateFromStream!");
    sub_0000000142EAEA60(pArg1, pArg2, pArg3, 0);
}
