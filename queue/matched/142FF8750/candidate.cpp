// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_142FF8750;
struct SkeletonAsset;
struct Object_142FF8750
{
    void* _unk0x00[2];
};
struct SkeletonAsset
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000147C09CB8[];   // 0x0000000147C09CB8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000142FF8880(void*);   // 0x0000000142FF8880
bool sub_00000001430714F0(void*, void*, void*);   // 0x00000001430714F0

// 0x0000000142FF8750
void CreateFromStream(SkeletonAsset* pArg1, void* pArg2, void* pArg3)
{
    Object_142FF8750 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C09CB8, 1);
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014110F7A0(&pArg1->nC8)) == Byte(3), "m_state == BaseAssetLoadState::Parsing", "Asset cache should set state value before calling CreateFromStream!");
    void* pLocal2 = &pArg1->nD0;
    if (sub_00000001430714F0(pLocal2, pArg3, pArg2))
        sub_0000000142FF8880(pArg1);
    sub_000000014154FB30(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
