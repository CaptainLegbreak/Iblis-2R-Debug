// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_142F5AD40;
struct Object_142F5AD40_1;
struct Object_142F5AD40
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x18B];
    int n264;                           // 0x264
};
struct Object_142F5AD40_1
{
    void* _unk0x00[2];
};

struct Object_1430714F0
{
    bool sub_00000001430714F0(void*, void*);   // 0x00000001430714F0
    void* _unk0x00[1];
};
extern char g_0000000147B48850[];   // 0x0000000147B48850
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
namespace ModelAsset { 
void Load(void*, int);   // 0x0000000142F5B160
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace ModelAsset {
// 0x0000000142F5AD40
void CreateFromStream_142F5AD40(Object_142F5AD40* pArg1, void* pArg2, void* pArg3)
{
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) == (E8)3, "m_state == BaseAssetLoadState::Parsing", "Asset cache should set state value before calling CreateFromStream!");
    Object_142F5AD40_1 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B48850, 1);
    void* pLocal2 = &pArg1->nD8;
    if (!((Object_1430714F0*)pLocal2)->sub_00000001430714F0(pArg3, pArg2))
    {
        LogWrite("Render", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp", 206, "Failed to open file '%s' after reading from memory.", c_str(sub_0000000141119B50(pArg1)));
        sub_000000014154FB30(pArg1);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    ModelAsset::Load(pArg1, pArg1->n264);
    sub_000000014154FB30(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
