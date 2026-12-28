// Source/D2Client/UI/Widgets/MiniMenuButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_140384160_in541F0;
struct Object_1415DAAE0;
struct Object_143F53C10;
struct Object_143F53C10_1;
struct Object_143F540B0;
struct Object_143F540B0_1;
struct Object_143F541F0;
struct Object_143F541F0_1;
struct Object_143F552C0;
struct Object_143F554B0;
struct Object_143F55790;
struct TypeField;
struct VerifySite;
struct sub_0000000140384160_Arg;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140384160_in541F0
{
    Object_140384160_in541F0(void*);   // 0x0000000140384160
    Object_140384160_in541F0(const Object_140384160_in541F0&);
    void* _unk0x00[2];
};
struct Object_143F53C10
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
};
struct Object_143F53C10_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_143F540B0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                     // 0xB90
};
struct Object_143F540B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143F541F0
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                 // 0xB90
};
struct Object_143F541F0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_143F552C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                     // 0xB90
    char _unk0xB91[0x27];
    int nBB8;                               // 0xBB8
    int nBBC;                               // 0xBBC
    int nBC0;                               // 0xBC0
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
};
struct Object_143F554B0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB88];
    unsigned char nB90;                      // 0xB90
};
struct Object_143F55790
{
    char aData[0xBD0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F55790(void* pFirst, void* pSecond);   // 0x0000000143F552C0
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
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000143F553B0
{
    sub_0000000143F553B0(void*);   // 0x0000000143F553B0
    ~sub_0000000143F553B0();   // 0x0000000143F55500
    void* _unk0x00[1];
};

extern Object_143F540B0_1 g_00000001489C7E00[];   // 0x00000001489C7E00
extern char g_00000001489C8050[];   // 0x00000001489C8050



Object_143F55790* sub_0000000143F55790(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F53C10
void sub_0000000143F53C10(Object_143F53C10* pArg1)
{
    if (pArg1->nB88 == 3 && !sub_0000000140369570())
    {
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuButtonWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "The party button should not be clickable in single player!");
        return;
    }
    if (pArg1->nB88 == 5 && sub_00000001404032B0(26))
    {
        sub_00000001404035E0(26, 0);
    }
    switch (pArg1->nB88)
    {
    case 6:
        if (!sub_00000001404032B0(8))
        {
            sub_0000000140403610(14, 0);
        }
        break;
    case 7:
        sub_0000000140403640(0, 0);
        sub_000000014069EDC0(1);
        return;
    case 5:
    {
        if (!sub_00000001404032B0(8))
        {
                unsigned char nLocal1;
            if (UISystem::GetRenderingToHD())
            {
                nLocal1 = (unsigned char)sub_0000000140403610(5, 0);
            }
            else
            {
                nLocal1 = (unsigned char)sub_0000000140403610(23, 0);
            }
        }
        break;
    }
    case 4:
        sub_0000000140403610(10, 0);
        return;
    default:
    {
        if (!sub_00000001404032B0(8))
        {
            int nLocal2 = ((Object_143F53C10_1*)g_00000001489C7E00)[pArg1->nB88].n0C;
            sub_0000000140403610(nLocal2, 0);
        }
    }
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F53D90
void* sub_0000000143F53D90()
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "menu", 5, 2952, TYPE_OF("MiniMenuButtonMenu"), 4, -1, -1 },
        { "statusUpdateNormalFrame", TYPE_NONE(0), 3012, nullptr, 4, -1, -1 },
        { "statusUpdatePressedFrame", TYPE_NONE(0), 3016, nullptr, 4, -1, -1 },
        { "statusUpdateHoveredFrame", TYPE_NONE(0), 3020, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F553B0 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F540B0
void* sub_0000000143F540B0(Object_143F540B0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->nB90);
    int nLocal2 = g_00000001489C7E00[pArg1->nB88].n08;
    if (nLocal2 != 69)
    {
        void* pLocal3 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"minipanelspecial"));
        if (sub_00000001404D5820(nLocal2, 1))
            sub_000000014033DA40(&tLocal1, pLocal3, sub_00000001404D5900(nLocal2, 1, 0));
        if (sub_00000001404D5820(nLocal2, 0))
            sub_000000014033DA40(&tLocal1, pLocal3, sub_00000001404D5900(nLocal2, 0, 0));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
    return pArg2;
}

// 0x0000000143F541F0
void sub_0000000143F541F0(Object_143F541F0* pArg1, int nArg2)
{
    if (nArg2 >= 0 && nArg2 < 8)
    {
        pArg1->nB88 = nArg2;
        sub_0000000140387B90((LootFilterString*)(&pArg1->nB90), ((void*(*)(Object_140384160_in541F0))StrGetStringByKey)(Object_140384160_in541F0(((Object_143F541F0_1*)g_00000001489C7E00)[pArg1->nB88].p00)));
        if (nArg2 == 3 && GameIsSinglePlayer())
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1);
        }
        return;
    }
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuButtonWidget.cpp"
    BC_VERIFY_WITH(false, "false", "\"%s is not a valid mini menu button\"", sub_0000000143F54CC0, "%s is not a valid mini menu button", &nArg2);
}

// 0x0000000143F552C0
void* sub_0000000143F552C0(Object_143F552C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8050;
    pArg1->nB88 = 8;
    sub_0000000140339830(&pArg1->nB90);
    pArg1->nBB8 = 0;
    pArg1->nBBC = 0;
    pArg1->nBC0 = 0;
    pArg1->nBC4 = 0;
    pArg1->nBC8 = 0;
    pArg1->nBCC = 0;
    return pArg1;
}

// 0x0000000143F554B0
void sub_0000000143F554B0(Object_143F554B0* pArg1)
{
    pArg1->p00 = g_00000001489C8050;
    FreeBuffer(&pArg1->nB90);
    sub_0000000140743EA0((Object_1415E6640*)pArg1);
}

// 0x0000000143F55790
Object_143F55790* sub_0000000143F55790(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F55790(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F556B0
