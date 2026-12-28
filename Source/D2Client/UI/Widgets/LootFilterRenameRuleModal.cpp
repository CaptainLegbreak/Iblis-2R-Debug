// Source/D2Client/UI/Widgets/LootFilterRenameRuleModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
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
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Object_140384120_1;
struct Object_140384160_in3D070;
struct Object_14072C2D0;
struct Object_140FC36C0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_143F38800;
struct Object_143F3D070;
struct Object_143F3D070_1;
struct Object_143F3D070_2;
struct Object_143F3D070_3;
struct Object_143F3D070_4;
struct Object_143F3D070_5;
struct Object_143F3D2D0;
struct Object_143F3D2D0_1;
struct Object_143F3D4B0;
struct Object_143F3D5D0;
struct Object_143F3D5D0_1;
struct Object_143F3D5D0_2;
struct Object_143F3D920;
struct PropertyStore;
struct Tagged14005F1C0;
struct VerifySite;
struct sub_00000001403C03E0_Pair;
struct sub_0000000149E89E30_Static;


struct Object_140384160_in3D070
{
    Object_140384160_in3D070(void*);   // 0x0000000140384160
    Object_140384160_in3D070(const Object_140384160_in3D070&);
    short _unk0x00[5];
};
struct Object_143F3D070
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    char _unk0x2C0[0x8];
    void* p2C8;                         // 0x2C8
};
struct Object_143F3D070_1
{
    long long _unk0x00[5];
};
struct Object_143F3D070_2
{
    void* _unk0x00[5];
};
struct Object_143F3D070_3
{
    void* _unk0x00[2];
};
struct Object_143F3D070_4
{
    void* _unk0x00[2];
};
struct Object_143F3D070_5
{
    void* _unk0x00[5];
};
struct Object_143F3D2D0
{
    long long _unk0x00[18];
};
struct Object_143F3D2D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F3D4B0
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
    char _unk0x2C0[0x8];
    void* p2C8;                             // 0x2C8
};
struct Object_143F3D5D0
{
    char _unk0x00[0x2B8];
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
};
struct Object_143F3D5D0_1
{
    void* _unk0x00[2];
};
struct Object_143F3D5D0_2
{
    long long _unk0x00[6];
};
struct Object_143F3D920
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    void* p2C8;                             // 0x2C8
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
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};

extern char g_00000001489C3998[];   // 0x00000001489C3998





// 0x0000000143F3D070
void sub_0000000143F3D070(Object_143F3D070* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    void* pLocal1 = UISystem::GetPropertyStore();
    pArg1->p2C8 = sub_0000000143F3D890(sub_00000001404C59E0(pLocal1, (void*)0x51F42ADB06DE3BB9ULL));
    void* pLocal2 = pArg1->p2A8;
    Object_143F3D070_1 tLocal3;
    sub_0000000143FAB260(pLocal2, &tLocal3, pArg1->p2C8);
    void* pLocal4 = &tLocal3;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameRuleModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001403975D0(pLocal4), "!ruleName.empty()", "Unable to find loot filter rule to rename!");
    if (pArg1->p2B0)
    {
        Object_143F3D070_2 tLocal5;
        sub_0000000140339830(&tLocal5);
        void* pLocal6 = c_str(pLocal4);
        void* pLocal7 = ((void*(*)(Object_140384160_in3D070))StrGetStringByKey)(Object_140384160_in3D070((void*)"LootFilterRenameRuleLabel"));
        sub_00000001404109E0(&tLocal5, pLocal7, pLocal6);
        void* pLocal8 = pArg1->p2B0;
        Object_143F3D070_3 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    }
    if (pArg1->p2B8)
    {
        void* pLocal10 = pArg1->p2B8;
        Object_143F3D070_4 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal11);
        sub_0000000141603830(pLocal10, &tLocal11);
        void* pLocal12 = pArg1->p2B8;
        Object_143F3D070_5 tLocal13;
        sub_0000000143F2F740(&tLocal13, (void*)sub_0000000140C55640);
        sub_0000000140FC36C0((Object_140FC36C0*)pLocal12, &tLocal13);
        DestroyHeld((Tagged14005F1C0*)(&tLocal13));
    }
    sub_0000000143F3D5D0((Object_143F3D5D0*)pArg1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
}

// 0x0000000143F3D2D0
void sub_0000000143F3D2D0(void* pArg1, Object_143F3D2D0_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F3D2D0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterModalMessage", (void*)22)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case -3882776088445416755:
            sub_0000000143F3D4B0((Object_143F3D4B0*)pArg1);
            break;
        case -6037722975843337031:
            sub_0000000143F3D5D0((Object_143F3D5D0*)pArg1);
        }
        return;
    }
    sub_0000000143F38800(pArg1, (Object_143F38800*)pArg2);
}

// 0x0000000143F3D4B0
void sub_0000000143F3D4B0(Object_143F3D4B0* pArg1)
{
    if (!
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameRuleModal.cpp"
        BC_VERIFIED(pArg1->p2B8, "m_ruleNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    void* pLocal2 = pArg1->p2A8;
    unsigned char nLocal3 = sub_0000000143FABEC0(pLocal2, pArg1->p2C8, pLocal1);
    if (nLocal3 && 
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameRuleModal.cpp"
        BC_VERIFIED(pArg1->p2A0, "m_parent"))
    {
        sub_0000000143F16120((Object_143F16120*)(pArg1->p2A0));
        sub_0000000143F38C30(pArg1);
    }
}

// 0x0000000143F3D5D0
void sub_0000000143F3D5D0(Object_143F3D5D0* pArg1)
{
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    Object_143F3D5D0_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal2);
    Object_143F3D5D0_2 tLocal3;
    sub_0000000140C55310(&tLocal3, (Object_140384120_1*)(&tLocal2));
    if (!sub_00000001406B9A50(&tLocal3))
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p2C0);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p2C0);
        void* pLocal4 = pArg1->p2C0;
        void* pLocal5 = sub_0000000143C7D7D0(&tLocal3);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal4, pLocal5);
    }
    ((sub_0000000149E89E30_Static*)(&tLocal3))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
}

// 0x0000000143F3D890
void* sub_0000000143F3D890(int nArg1)
{
    void* pLocal1 = (void*)(long long)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((int)pLocal1 == nArg1 && ((int(*)(void*))sub_00000001403823D0)(&pLocal1) == ((int(*)(int*))sub_0000000140340C30)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return pLocal1;
}

// 0x0000000143F3D920
void* sub_0000000143F3D920(Object_143F3D920* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0((Object_143F38FE0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C3998;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    pArg1->p2C0 = nullptr;
    pArg1->p2C8 = nullptr;
    return pArg1;
}

