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
struct sub_0000000143F76520
{
    sub_0000000143F76520(void*);   // 0x0000000143F76520
    ~sub_0000000143F76520();   // 0x0000000143F76680
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F74FE0
void* sub_0000000143F74FE0()
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AutoMapPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "tilesDefaultFilename", TYPE_NONE(3), 360, nullptr, 40, 16, 1000 },
        { "miniTilesDefaultFilename", TYPE_NONE(3), 1008, nullptr, 40, 16, 1648 },
        { "tilesAct2TownFilename", TYPE_NONE(3), 1656, nullptr, 40, 16, 2296 },
        { "miniTilesAct2TownFilename", TYPE_NONE(3), 2304, nullptr, 40, 16, 2944 },
        { "tilesAct4TownFilename", TYPE_NONE(3), 2952, nullptr, 40, 16, 3592 },
        { "miniTilesAct4TownFilename", TYPE_NONE(3), 3600, nullptr, 40, 16, 4240 },
        { "tilesAct5TownFilename", TYPE_NONE(3), 4248, nullptr, 40, 16, 4888 },
        { "miniTilesAct5TownFilename", TYPE_NONE(3), 4896, nullptr, 40, 16, 5536 },
        { "tileScale", TYPE_NONE(2), 5544, nullptr, 4, -1, -1 },
        { "miniTileScale", TYPE_NONE(2), 5548, nullptr, 4, -1, -1 },
        { "miniScreenSizeFraction", TYPE_NONE(2), 5552, nullptr, 4, -1, -1 },
        { "maxOpacity", TYPE_NONE(2), 5556, nullptr, 4, -1, -1 },
        { "highOpacity", TYPE_NONE(2), 5560, nullptr, 4, -1, -1 },
        { "lowOpacity", TYPE_NONE(2), 5564, nullptr, 4, -1, -1 },
        { "minOpacity", TYPE_NONE(2), 5568, nullptr, 4, -1, -1 },
        { "miniOffsetLeft", 4, 5572, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "miniOffsetRight", 4, 5580, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "unitLabelFont", 5, 5588, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "unitLabelOffset", TYPE_NONE(0), 5592, nullptr, 4, -1, -1 },
        { "unitLabelBackgroundOpacity", TYPE_NONE(2), 5596, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F76520 s_tType((void*)s_aFields);
    return &s_tType;
}
