// Source/D2Client/UI/Widgets/StaminaBarWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F52650;
struct TypeField;


struct Object_143F52650
{
    void* p00;                              // 0x00
    char _unk0x08[0x150];
    float f158;                             // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    float f168;                             // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0x3];
    float f170;                             // 0x170
    float f174;                             // 0x174
    float f178;                             // 0x178
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x3];
    float f180;                             // 0x180
    float f184;                             // 0x184
    float f188;                             // 0x188
    unsigned char n18C;                     // 0x18C
    char _unk0x18D[0x3];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x47];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    void* p1E8;                             // 0x1E8
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000143F52860
{
    sub_0000000143F52860(void*);   // 0x0000000143F52860
    ~sub_0000000143F52860();   // 0x0000000143F528E0
    void* _unk0x00[1];
};

extern char g_00000001489C78D0[];   // 0x00000001489C78D0





// 0x0000000143F51F90
void* sub_0000000143F51F90()
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\StaminaBarWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ProgressBarWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ProgressBarWidget"), "(\"ProgressBarWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ProgressBarWidget\")", "TypeDesc for base type '" "ProgressBarWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "maxSmoothingSeconds", TYPE_NONE(2), 344, nullptr, 4, -1, -1 },
        { "jumpSmoothingSeconds", TYPE_NONE(2), 348, nullptr, 4, -1, -1 },
        { "normalColor", 4, 352, TYPE_OF("Color"), 16, -1, -1 },
        { "criticalColor", 4, 368, TYPE_OF("Color"), 16, -1, -1 },
        { "boostedColor", 4, 384, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F52860 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F52650
void* sub_0000000143F52650(StaminaBarWidget* pThis, void* pArg2, void* pArg3)
{
    Object_1415B9390(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C78D0;
    pThis->m_maxSmoothingSeconds = 1.0f;
    pThis->m_jumpSmoothingSeconds = 1.0f;
    pThis->m_normalColor.r = 0.95f;
    pThis->m_normalColor.g = 0.75f;
    pThis->m_normalColor.b = 0.3f;
    __stosb((unsigned char*)(&pThis->m_normalColor.a), 0, 4);
    pThis->m_criticalColor.r = 1.0f;
    pThis->m_criticalColor.g = 0.0f;
    pThis->m_criticalColor.b = 0.0f;
    __stosb((unsigned char*)(&pThis->m_criticalColor.a), 0, 4);
    pThis->m_boostedColor.r = 0.0f;
    pThis->m_boostedColor.g = 0.0f;
    pThis->m_boostedColor.b = 1.0f;
    __stosb((unsigned char*)(&pThis->m_boostedColor.a), 0, 4);
    sub_0000000143F50750(&pThis->n190);
    pThis->n1D8 = 0;
    pThis->n1DC = 0;
    pThis->n1E0 = 0;
    pThis->p1E8 = nullptr;
    return (Object_143F52650*)pThis;
}

