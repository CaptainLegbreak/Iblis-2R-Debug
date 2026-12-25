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
struct sub_00000001440277C0
{
    sub_00000001440277C0(void*);   // 0x00000001440277C0
    ~sub_00000001440277C0();   // 0x0000000144027900
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001440263B0
void* sub_00000001440263B0()
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\Camera3DWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "yawDegrees", TYPE_NONE(2), 136, nullptr, 4, -1, -1 },
        { "pitchDegrees", TYPE_NONE(2), 140, nullptr, 4, -1, -1 },
        { "fovDegrees", TYPE_NONE(2), 144, nullptr, 4, -1, -1 },
        { "position", 4, 148, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "isCaptureCamera", TYPE_NONE(1), 160, nullptr, 1, -1, -1 },
        { "activateOnMessage", TYPE_NONE(6), 168, nullptr, 288, -1, -1 },
        { "activateOnOpened", TYPE_NONE(1), 456, nullptr, 1, -1, -1 },
        { "activateAlways", TYPE_NONE(1), 608, nullptr, 1, -1, -1 },
        { "frustumBoundsMin", 4, 460, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "frustumBoundsMax", 4, 472, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "captureOffset", 4, 484, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "playerBoundsMin", 4, 496, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "playerBoundsMax", 4, 508, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "enableOutdoorShadow", TYPE_NONE(1), 520, nullptr, 1, -1, -1 },
        { "overrideFrustumBoundsOnActivate", TYPE_NONE(1), 457, nullptr, 1, -1, -1 },
        { "overrideFrustumBoundsAlways", TYPE_NONE(1), 609, nullptr, 1, -1, -1 },
        { "visDataPath", TYPE_NONE(3), 528, nullptr, 40, -1, -1 },
        { "iblDataPath", TYPE_NONE(3), 568, nullptr, 40, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001440277C0 s_tType((void*)s_aFields);
    return &s_tType;
}
