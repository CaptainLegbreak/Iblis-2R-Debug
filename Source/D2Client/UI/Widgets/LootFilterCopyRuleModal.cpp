// Source/D2Client/UI/Widgets/LootFilterCopyRuleModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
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
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Object_140384160_in3DEC0;
struct Object_1404774B0;
struct Object_140646270;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_143F38800;
struct Object_143F3DEC0;
struct Object_143F3DEC0_1;
struct Object_143F3DEC0_2;
struct Object_143F3DEC0_3;
struct Object_143F3E0A0;
struct Object_143F3E0A0_1;
struct Object_143F3E2A0;
struct Object_143F3E2A0_1;
struct Object_143F3E2A0_2;
struct Object_143F3E630;
struct Object_143F3E630_1;
struct Object_143F3E630_in3DEC0;
struct Object_143FAB1F0;
struct PropertyStore;
struct VerifySite;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140384160_in3DEC0
{
    Object_140384160_in3DEC0(void*);   // 0x0000000140384160
    Object_140384160_in3DEC0(const Object_140384160_in3DEC0&);
    short _unk0x00[5];
};
struct Object_143F3DEC0
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    char _unk0x2B8[0x10];
    void* p2C8;                         // 0x2C8
};
struct Object_143F3DEC0_1
{
    long long _unk0x00[5];
};
struct Object_143F3DEC0_2
{
    void* _unk0x00[5];
};
struct Object_143F3DEC0_3
{
    void* _unk0x00[2];
};
struct Object_143F3E0A0
{
    long long _unk0x00[18];
};
struct Object_143F3E0A0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F3E2A0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                         // 0x2B8
    char _unk0x2C0[0x8];
    void* p2C8;                         // 0x2C8
};
struct Object_143F3E2A0_1
{
    void* _unk0x00[5];
};
struct Object_143F3E2A0_2
{
    long long _unk0x00[34];
};
struct Object_143F3E630
{
    char _unk0x00[0x2A8];
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    Object_14169F850* p2B8;                 // 0x2B8
    Object_1415DAAE0* p2C0;                 // 0x2C0
};
struct Object_143F3E630_1
{
    Object_140646270* p00;                  // 0x00
    Object_143F3E630_1* p08;                // 0x08
};
struct Object_143F3E630_in3DEC0
{
    void sub_0000000143F3E4B0();   // 0x0000000143F3E4B0
    void* _unk0x00[1];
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






// 0x0000000143F3DEC0
void sub_0000000143F3DEC0(Object_143F3DEC0* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    void* pLocal1 = UISystem::GetPropertyStore();
    pArg1->p2C8 = sub_0000000143F3D890(sub_00000001404C59E0(pLocal1, (void*)0x51F42ADB06DE3BB9ULL));
    void* pLocal2 = pArg1->p2A8;
    Object_143F3DEC0_1 tLocal3;
    sub_0000000143FAB260(pLocal2, &tLocal3, pArg1->p2C8);
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001403975D0(&tLocal3), "!ruleName.empty()", "Unable to find loot filter rule to copy!");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B0, "m_labelTextBox"))
    {
        Object_143F3DEC0_2 tLocal4;
        sub_0000000140339830(&tLocal4);
        void* pLocal5 = c_str(&tLocal3);
        void* pLocal6 = ((void*(*)(Object_140384160_in3DEC0))StrGetStringByKey)(Object_140384160_in3DEC0((void*)"LootFilterCopyRuleLabel"));
        sub_00000001404109E0(&tLocal4, pLocal6, pLocal5);
        void* pLocal7 = pArg1->p2B0;
        Object_143F3DEC0_3 tLocal8;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
    ((Object_143F3E630_in3DEC0*)pArg1)->sub_0000000143F3E4B0();
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
}

// 0x0000000143F3E0A0
void sub_0000000143F3E0A0(void* pArg1, Object_143F3E0A0_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_143F3E0A0 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 7170591948902418202:
        {
            sub_0000000143F3E2A0((Object_143F3E2A0*)pArg1);
            sub_0000000143F38C30(pArg1);
            nLocal1 = 1;
            break;
        }
        case 7413144188498722374:
        {
            sub_0000000143F3E630((Object_143F3E630*)pArg1);
            nLocal1 = 1;
        }
        }
    }
    if (!nLocal1)
    {
        sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
    }
}

// 0x0000000143F3E2A0
void sub_0000000143F3E2A0(Object_143F3E2A0* pArg1)
{
    void* pLocal1 = 0;
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B8, "m_profileDropdownWidget") && BC_VERIFY_VALUE(pArg1->p2A8, "m_viewModel"))
    {
        void* pLocal2 = pArg1->p2B8;
        Object_143F3E2A0_1 tLocal3;
        sub_000000014169F850((Object_14169F850*)pLocal2, &tLocal3);
        void* pLocal4 = &tLocal3;
        void* pLocal5 = pArg1->p2A8;
        pLocal1 = sub_0000000143FAB160(pLocal5, pLocal4);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    }
    if (!pLocal1)
    {
        return;
    }
    void* pLocal6 = pArg1->p2A8;
    void* ruleToCopy = sub_0000000143FAB1F0((Object_143FAB1F0*)pLocal6, pArg1->p2C8);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    D2_ASSERT_TEXT(ruleToCopy, "ruleToCopy");
    Object_143F3E2A0_2 tLocal8;
    sub_0000000140476E50(&tLocal8, ruleToCopy);
    sub_0000000140641800(pLocal1, &tLocal8);
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2A0, "m_parent"))
    {
        sub_0000000143F16120((Object_143F16120*)(pArg1->p2A0));
    }
    sub_00000001404774B0((Object_1404774B0*)(&tLocal8));
}

// 0x0000000143F3E630
void sub_0000000143F3E630(Object_143F3E630* pArg1)
{
    if (pArg1->p2C0 && pArg1->p2B8)
    {
        void* pLocal1 = pArg1->p2A8;
        Object_14169F850* pLocal2 = pArg1->p2B8;
        Buffer tLocal3;
        void* pLocal4 = sub_000000014169F850(pLocal2, &tLocal3);
        Object_143F3E630_1 tLocal5;
        tLocal5.p00 = (Object_140646270*)sub_0000000143FAB160(pLocal1, pLocal4);
        Object_143F3E630_1* pLocal6 = &tLocal5;
        tLocal5.p08 = pLocal6;
        ((void(*)(Buffer&))FreeBuffer)(tLocal3);
        if (pLocal6->p00)
        {
            if (sub_0000000140646270(pLocal6->p00))
            {
                sub_00000001415DAAE0(pArg1->p2C0);
                return;
            }
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2C0);
        }
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F3E4B0
