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
struct sub_0000000143F50790
{
    sub_0000000143F50790(void*);   // 0x0000000143F50790
    ~sub_0000000143F50790();   // 0x0000000143F50900
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F4EE90
void* sub_0000000143F4EE90()
{
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "attribute", 5, 1368, TYPE_OF("AttributeBallType"), 4, -1, -1 },
        { "minLiquidHeight", TYPE_NONE(0), 1372, nullptr, 4, -1, -1 },
        { "potionPreviewTransparency", TYPE_NONE(2), 1376, nullptr, 4, -1, -1 },
        { "maxSmoothingSeconds", TYPE_NONE(2), 1380, nullptr, 4, -1, -1 },
        { "jumpSmoothingSeconds", TYPE_NONE(2), 1384, nullptr, 4, -1, -1 },
        { "smoothDecrease", TYPE_NONE(1), 1388, nullptr, 1, -1, -1 },
        { "filename", TYPE_NONE(3), 1432, nullptr, 40, -1, -1 },
        { "textDisplayName", TYPE_NONE(3), 1392, nullptr, 40, -1, -1 },
        { "poisonHsvTransform", 4, 1568, TYPE_OF("bcVec4"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F50790 s_tType((void*)s_aFields);
    return &s_tType;
}
