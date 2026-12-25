// Written from the Debug code by contrib/translate; the names of the table and its members are placeholders.
#include "D2Assert.h"
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// A member of a described struct.
struct TypeField
{
    const char* szName;             // 0x00
    int nType;                      // 0x08
    unsigned long long nOffset;     // 0x10
    void* pType;                    // 0x18
    int nKind;                      // 0x20
    int nIndex;                     // 0x24
    long long nExtra;               // 0x28
};
struct sub_00000001416A9F00
{
    sub_00000001416A9F00(void*);   // 0x00000001416A9F00
    ~sub_00000001416A9F00();   // 0x00000001416A9F90
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001416A8D70
void* sub_00000001416A8D70()
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\NineTileImageWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ImageWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ImageWidget"), "(\"ImageWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ImageWidget\")", "TypeDesc for base type '" "ImageWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "tileScale", TYPE_NONE(2), 320, nullptr, 4, -1, -1 },
        { "allowScissorResizing", TYPE_NONE(1), 324, nullptr, 1, -1, -1 },
        { "padding", 4, 328, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "backgroundColor", 4, 344, TYPE_OF("Color"), 16, -1, -1 },
        { "tileFrames", 4, 360, TYPE_OF("NineTileFrames"), 324, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416A9F00 s_tType((void*)s_aFields);
    return &s_tType;
}
