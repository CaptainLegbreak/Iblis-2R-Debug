// Source/D2Client/UI/Widgets/DamageIndicatorWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415B00B0;
struct Object_143F98000;
struct TypeField;


struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    float fC0;                              // 0xC0
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    float fE0;                              // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    unsigned char nEC;                      // 0xEC
};
struct Object_143F98000
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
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
struct sub_0000000143F981A0
{
    sub_0000000143F981A0(void*);   // 0x0000000143F981A0
    ~sub_0000000143F981A0();   // 0x0000000143F98220
    void* _unk0x00[1];
};

extern char g_00000001489D69C8[];   // 0x00000001489D69C8





// 0x0000000143F97A60
void* sub_0000000143F97A60()
{
#line 10 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DamageIndicatorWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("RectangleWidget")[0] == '\0' || sub_00000001415A73B0((void*)"RectangleWidget"), "(\"RectangleWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"RectangleWidget\")", "TypeDesc for base type '" "RectangleWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "baseColor", 4, 192, TYPE_OF("Color"), 16, -1, -1 },
        { "damageColor", 4, 208, TYPE_OF("Color"), 16, -1, -1 },
        { "animationLengthSeconds", TYPE_NONE(2), 224, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F981A0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F97D10
int sub_0000000143F97D10(void* pArg1)
{
    if (UnitGetControl(UnitGetControlIndex()))
    {
        return StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 6, 0) >> 8;
    }
    else
    {
        return 0;
    }
}

// 0x0000000143F97D60
int sub_0000000143F97D60(void* pArg1)
{
    if (UnitGetControl(UnitGetControlIndex()))
    {
        return StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 7, 0) >> 8;
    }
    else
    {
        return 0;
    }
}

// 0x0000000143F98000
void* sub_0000000143F98000(Object_143F98000* pArg1)
{
    pArg1->n00 = 0;
    pArg1->f04 = 1.0f;
    return pArg1;
}

// 0x0000000143F98030
void* sub_0000000143F98030(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B9AE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D69C8;
    sub_0000000143F98000((Object_143F98000*)(&pArg1->nB0));
    pArg1->fC0 = 0.0f;
    pArg1->fC4 = 0.0f;
    pArg1->fC8 = 0.0f;
    pArg1->fCC = 1.0f;
    pArg1->fD0 = 0.0f;
    pArg1->fD4 = 0.0f;
    pArg1->fD8 = 0.0f;
    pArg1->fDC = 1.0f;
    pArg1->fE0 = 1.0f;
    pArg1->nE4 = 0;
    pArg1->nE8 = 0;
    pArg1->nEC = 0;
    return pArg1;
}

