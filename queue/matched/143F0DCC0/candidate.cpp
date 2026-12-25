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
struct sub_0000000143F11240
{
    sub_0000000143F11240(void*);   // 0x0000000143F11240
    ~sub_0000000143F11240();   // 0x0000000143F11350
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F0DCC0
void* sub_0000000143F0DCC0()
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "controllerXboxFilename", TYPE_NONE(3), 118008, nullptr, 40, -1, -1 },
        { "controllerXboxSeriesXFilename", TYPE_NONE(3), 118048, nullptr, 40, -1, -1 },
        { "controllerDualshock4Filename", TYPE_NONE(3), 118088, nullptr, 40, -1, -1 },
        { "controllerDualsenseFilename", TYPE_NONE(3), 118128, nullptr, 40, -1, -1 },
        { "controllerSwitchFullFilename", TYPE_NONE(3), 118168, nullptr, 40, -1, -1 },
        { "controllerSwitchDualFilename", TYPE_NONE(3), 118208, nullptr, 40, -1, -1 },
        { "controllerSwitchSingleFilename", TYPE_NONE(3), 118248, nullptr, 40, -1, -1 },
        { "controllerSwitchHandheldFilename", TYPE_NONE(3), 118288, nullptr, 40, -1, -1 },
        { "controllerXboxString", TYPE_NONE(3), 118328, nullptr, 40, -1, -1 },
        { "controllerXboxSeriesXString", TYPE_NONE(3), 118368, nullptr, 40, -1, -1 },
        { "controllerDualshock4String", TYPE_NONE(3), 118408, nullptr, 40, -1, -1 },
        { "controllerDualsenseString", TYPE_NONE(3), 118448, nullptr, 40, -1, -1 },
        { "controllerSwitchFullString", TYPE_NONE(3), 118488, nullptr, 40, -1, -1 },
        { "controllerSwitchDualString", TYPE_NONE(3), 118528, nullptr, 40, -1, -1 },
        { "controllerSwitchSingleString", TYPE_NONE(3), 118568, nullptr, 40, -1, -1 },
        { "controllerSwitchHandheldString", TYPE_NONE(3), 118608, nullptr, 40, -1, -1 },
        { "childFormats", 4, 368, TYPE_OF("HelpPanelChildFormat"), 168, 70, 360 },
        { "childFormats640", 4, 12128, TYPE_OF("HelpPanelChildFormat"), 168, 70, 364 },
        { "childFormatsXbox", 4, 23920, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23888 },
        { "childFormatsXboxSeriesX", 4, 35680, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23892 },
        { "childFormatsDualshock4", 4, 47440, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23896 },
        { "childFormatsDualsense", 4, 59200, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23900 },
        { "childFormatsSwitchFullkey", 4, 70960, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23904 },
        { "childFormatsSwitchDualJoyCon", 4, 82720, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23908 },
        { "childFormatsSwitchSingleJoyCon", 4, 94480, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23912 },
        { "childFormatsSwitchHandheld", 4, 106240, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23916 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F11240 s_tType((void*)s_aFields);
    return &s_tType;
}
