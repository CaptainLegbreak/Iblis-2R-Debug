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
struct sub_0000000140FA4F10
{
    sub_0000000140FA4F10(void*);   // 0x0000000140FA4F10
    ~sub_0000000140FA4F10();   // 0x0000000140FA5010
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

// 0x0000000140FA2EF0
void* sub_0000000140FA2EF0()
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\PlayerLoaderWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "playerClass", 5, 136, TYPE_OF("PLAYER_CLASS"), 4, -1, -1 },
        { "position", 4, 3392, TYPE_OF("bcVec3"), 12, -1, -1 },
        { "yawDegrees", TYPE_NONE(2), 3404, nullptr, 4, -1, -1 },
        { "scale", TYPE_NONE(2), 3408, nullptr, 4, -1, -1 },
        { "animation", TYPE_NONE(3), 3416, nullptr, 40, -1, -1 },
        { "animationSpeed", TYPE_NONE(2), 3456, nullptr, 4, -1, -1 },
        { "leftHand", TYPE_NONE(3), 3464, nullptr, 40, -1, -1 },
        { "rightHand", TYPE_NONE(3), 3504, nullptr, 40, -1, -1 },
        { "head", TYPE_NONE(3), 3544, nullptr, 40, -1, -1 },
        { "shield", TYPE_NONE(3), 3584, nullptr, 40, -1, -1 },
        { "torso", 5, 3624, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "legs", 5, 3628, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "rightArm", 5, 3632, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "leftArm", 5, 3636, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "spec1", 5, 3640, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "spec2", 5, 3644, TYPE_OF("PlayerComponentVariant"), 4, -1, -1 },
        { "captureInView", TYPE_NONE(0), 3652, nullptr, 4, -1, -1 },
        { "moveAlways", TYPE_NONE(1), 3660, nullptr, 1, -1, -1 },
        { "triggerReload", TYPE_NONE(1), 3648, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140FA4F10 s_tType((void*)s_aFields);
    return &s_tType;
}
