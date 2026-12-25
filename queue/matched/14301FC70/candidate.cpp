// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14301FC70;
struct PopcornAsset;
struct PopcornAssetCacheTraits;
struct Object_14301FC70
{
    void* _unk0x00[3];
};
struct PopcornAsset
{
    void Create(void*);   // 0x0000000142FDF920
};

extern char g_0000000147C6EC48[];   // 0x0000000147C6EC48
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141384770(void*);   // 0x0000000141384770
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0

// 0x000000014301FC70
bool BlockingLoad(PopcornAssetCacheTraits* pArg1, void* pArg2)
{
    Object_14301FC70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C6EC48, 1);
    PopcornAsset* pLocal2 = (PopcornAsset*)sub_0000000141384770(pArg1);
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5 = sub_0000000141549BC0(pLocal4, pArg2);
    pLocal2->Create(pLocal5);
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_asset_cache_traits.cpp"
    D2_ASSERT_TEXT(sub_00000001413AE720(sub_0000000141384770(pArg1)), "asset->IsReady()");
    bool bLocal6 = true;
    sub_000000014033AAB0(&tLocal1);
    sub_00000001410932A0(pArg1);
    sub_0000000141066900(pArg2);
    return bLocal6;
}
