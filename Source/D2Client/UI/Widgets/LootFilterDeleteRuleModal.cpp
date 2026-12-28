// Source/D2Client/UI/Widgets/LootFilterDeleteRuleModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_140384160_in3EFF0;
struct Object_1415D8460_1;
struct Object_143F3EFF0;
struct Object_143F3EFF0_1;
struct Object_143F3EFF0_2;
struct Object_143F3EFF0_3;
struct Object_143F3F1E0;
struct Object_143F3F1E0_1;
struct Object_143F3F1E0_2;
struct Object_143F3F5A0;
struct PropertyStore;
struct VerifySite;
struct sub_00000001403C03E0_Pair;


struct Object_140384160_in3EFF0
{
    Object_140384160_in3EFF0(void*);   // 0x0000000140384160
    Object_140384160_in3EFF0(const Object_140384160_in3EFF0&);
    short _unk0x00[5];
};
struct Object_143F3EFF0
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
};
struct Object_143F3EFF0_1
{
    long long _unk0x00[5];
};
struct Object_143F3EFF0_2
{
    void* _unk0x00[5];
};
struct Object_143F3EFF0_3
{
    void* _unk0x00[2];
};
struct Object_143F3F1E0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F3F1E0_1
{
    char _unk0x00[0x90];
};
struct Object_143F3F1E0_2
{
    char _unk0x00[0x90];
};
struct Object_143F3F5A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489C40D0[];   // 0x00000001489C40D0





// 0x0000000143F3EFF0
void sub_0000000143F3EFF0(Object_143F3EFF0* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    void* pLocal1 = UISystem::GetPropertyStore();
    pArg1->p2B8 = sub_0000000143F3D890(sub_00000001404C59E0(pLocal1, (void*)0x51F42ADB06DE3BB9ULL));
    void* pLocal2 = pArg1->p2A8;
    Object_143F3EFF0_1 tLocal3;
    sub_0000000143FAB260(pLocal2, &tLocal3, pArg1->p2B8);
    void* pLocal4 = &tLocal3;
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteRuleModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001403975D0(pLocal4), "!ruleName.empty()", "Unable to find loot filter rule to delete!");
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B0, "m_labelTextBox"))
    {
        Object_143F3EFF0_2 tLocal5;
        sub_0000000140339830(&tLocal5);
        void* pLocal6 = c_str(pLocal4);
        void* pLocal7 = ((void*(*)(Object_140384160_in3EFF0))StrGetStringByKey)(Object_140384160_in3EFF0((void*)"LootFilterDeleteRuleWarning"));
        sub_00000001404109E0(&tLocal5, pLocal7, pLocal6);
        void* pLocal8 = pArg1->p2B0;
        Object_143F3EFF0_3 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
}

// 0x0000000143F3F1E0
void sub_0000000143F3F1E0(void* pArg1, Object_143F3F1E0* pArg2)
{
    Object_143F3F1E0* pLocal1 = pArg2;
    Object_143F3F1E0_1 tLocal2;
    Object_143F3F1E0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"DeleteRule", (void*)10))))
    {
        sub_0000000143F3F3C0(pArg1);
        sub_0000000143F38C30(pArg1);
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}

// 0x0000000143F3F5A0
void* Object_143F3F8D0(Object_143F3F5A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C40D0;
    pArg1->p2B0 = 0;
    pArg1->p2B8 = 0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3F3C0, 0x0000000143F3F810
