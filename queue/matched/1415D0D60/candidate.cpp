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
struct sub_00000001415D2480
{
    sub_00000001415D2480(void*);   // 0x00000001415D2480
    ~sub_00000001415D2480();   // 0x00000001415D2510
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

// 0x00000001415D0D60
void* sub_00000001415D0D60()
{
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ControllerCursorParameters.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "minDragFactor", TYPE_NONE(2), 136, nullptr, 4, -1, -1 },
        { "maxDragFactor", TYPE_NONE(2), 140, nullptr, 4, -1, -1 },
        { "minVariableDragVelocity", TYPE_NONE(2), 144, nullptr, 4, -1, -1 },
        { "velocityCurve", 4, 148, TYPE_OF("ControllerBezierCurve"), 32, -1, -1 },
        { "snapPerpendicularMaxWidthMultiplier", TYPE_NONE(2), 180, nullptr, 4, -1, -1 },
        { "snapPerpendicularMinimumExpandedWidth", TYPE_NONE(2), 184, nullptr, 4, -1, -1 },
        { "snapBoundaryMargin", TYPE_NONE(2), 188, nullptr, 4, -1, -1 },
        { "snapEquivalentDistanceThreshold", TYPE_NONE(2), 192, nullptr, 4, -1, -1 },
        { "autoSteerWeight", TYPE_NONE(2), 196, nullptr, 4, -1, -1 },
        { "snappingAnimationSeconds", TYPE_NONE(2), 200, nullptr, 4, -1, -1 },
        { "snappingRepeatDelayFactor", TYPE_NONE(2), 204, nullptr, 4, -1, -1 },
        { "snappingRepeatRateFactor", TYPE_NONE(2), 212, nullptr, 4, -1, -1 },
        { "snappingMaximumRepeatDelaySeconds", TYPE_NONE(2), 208, nullptr, 4, -1, -1 },
        { "snappingMaximumRepeatRateSeconds", TYPE_NONE(2), 216, nullptr, 4, -1, -1 },
        { "cursorSelectionRadius", TYPE_NONE(0), 220, nullptr, 4, -1, -1 },
        { "magnetizeMinIdleTimeSeconds", TYPE_NONE(2), 224, nullptr, 4, -1, -1 },
        { "magnetizeDurationSeconds", TYPE_NONE(2), 228, nullptr, 4, -1, -1 },
        { "magnetizeMinDetectionDistance", TYPE_NONE(2), 232, nullptr, 4, -1, -1 },
        { "magnetizeMaxDetectionDistance", TYPE_NONE(2), 236, nullptr, 4, -1, -1 },
        { "magnetizePositionEdgePadding", TYPE_NONE(2), 240, nullptr, 4, -1, -1 },
        { "cursorAccelerationTimeSeconds", TYPE_NONE(2), 244, nullptr, 4, -1, -1 },
        { "flickMaximumTimeSeconds", TYPE_NONE(2), 248, nullptr, 4, -1, -1 },
        { "flickFullStickInputThreshold", TYPE_NONE(2), 252, nullptr, 4, -1, -1 },
        { "holdInputRecaptureTimeSeconds", TYPE_NONE(2), 256, nullptr, 4, -1, -1 },
        { "cursorSnapInitialInputDelaySeconds", TYPE_NONE(2), 260, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415D2480 s_tType((void*)s_aFields);
    return &s_tType;
}
