// Source/D2Client/UI/Widgets/SkillButtonPromptWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))

struct Buffer;
struct D2AssertSite;
struct Object_1415D8460_1;
struct Object_143F639F0;
struct Object_143F63C50;
struct Object_143F63C50_1;
struct Object_143F63C50_2;
struct Object_143F63D90;
struct TypeField;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415F2B80_Object;


struct Object_143F639F0
{
    char _unk0x00[0x230];
    int n230;                           // 0x230
};
struct Object_143F63C50
{
    char _unk0x00[0x230];
    int n230;                           // 0x230
};
struct Object_143F63C50_1
{
    long long _unk0x00[5];
};
struct Object_143F63C50_2
{
    void* _unk0x00[2];
};
struct Object_143F63D90
{
    void* p00;                              // 0x00
    char _unk0x08[0x228];
    int n230;                               // 0x230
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143F63E00
{
    sub_0000000143F63E00(void*);   // 0x0000000143F63E00
    ~sub_0000000143F63E00();   // 0x0000000143F63E80
    void* _unk0x00[1];
};

extern char g_00000001489CB678[];   // 0x00000001489CB678





// 0x0000000143F639F0
void sub_0000000143F639F0(Object_143F639F0* pArg1)
{
#line 11 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillButtonPromptWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n230 != -1, "m_skillButton != SKILL_BUTTON::SKILL_BUTTON_NONE", "Skill button prompt must be given a valid controller button in the json");
    sub_0000000143F63C50((Object_143F63C50*)pArg1);
    sub_00000001415B01F0((Object_1415B01F0*)((sub_00000001415F2B80_Object*)pArg1));
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F63A80
void* sub_0000000143F63A80()
{
#line 7 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillButtonPromptWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("TextBoxWidget")[0] == '\0' || sub_00000001415A73B0((void*)"TextBoxWidget"), "(\"TextBoxWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"TextBoxWidget\")", "TypeDesc for base type '" "TextBoxWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "skillButton", 5, 560, TYPE_OF("SKILL_BUTTON"), 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F63E00 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F63C50
void sub_0000000143F63C50(Object_143F63C50* pArg1)
{
    Object_143F63C50_1 tLocal2;
    void* pLocal1 = sub_000000014051EA30(&tLocal2, pArg1->n230, 1);
    Object_143F63C50_2 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal3);
    sub_00000001415D8460((Object_1415D8460_1*)pArg1, &tLocal3);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
}

// 0x0000000143F63D90
void* sub_0000000143F63D90(Object_143F63D90* pArg1, void* pArg2, void* pArg3)
{
    Control_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CB678;
    pArg1->n230 = -1;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F63F30
