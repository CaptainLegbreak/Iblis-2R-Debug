// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415A32A0;
struct Object_143EEE5D0;
struct Object_143EEE5F0;
struct Object_143F9B3C0;
struct sub_00000001415F2B80_Object;
struct Object_143EE8710;
struct Object_143EE8710_1;
struct Object_143EE8710_2;
struct Object_143EE8710_3;
struct Object_143EE8710_4;
struct Object_143EE8710_5;
struct Object_143EE8710_6;
struct Object_143EE8710_7;
struct Object_143EE8710_8;
struct Object_143EE8710_9;
struct Object_143EE8710
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x18];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x1F];
    void* p1F8;                         // 0x1F8
    unsigned char n200;                 // 0x200
    char _unk0x201[0xD7];
    unsigned char n2D8;                 // 0x2D8
    unsigned char n2D9;                 // 0x2D9
};
struct Object_143EE8710_1
{
    void* _unk0x00[4];
};
struct Object_143EE8710_2
{
    void* _unk0x00[2];
};
struct Object_143EE8710_3
{
    void* _unk0x00[4];
};
struct Object_143EE8710_4
{
    void* _unk0x00[2];
};
struct Object_143EE8710_5
{
    void* _unk0x00[4];
};
struct Object_143EE8710_6
{
    void* _unk0x00[2];
};
struct Object_143EE8710_7
{
    void* _unk0x00[5];
};
struct Object_143EE8710_8
{
    void* _unk0x00[5];
};
struct Object_143EE8710_9
{
    void* _unk0x00[6];
};
struct Interface_143EE8710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014074A7C0(void*, void*);   // 0x000000014074A7C0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void sub_00000001415A32A0(Object_1415A32A0*, void*);   // 0x00000001415A32A0
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object*);   // 0x0000000143EDC4C0
void sub_0000000143EE9850(void*);   // 0x0000000143EE9850
void* sub_0000000143EEA9F0(void*, void*);   // 0x0000000143EEA9F0
void* sub_0000000143EEAB00(void*, void*);   // 0x0000000143EEAB00
void* sub_0000000143EEAC10(void*, void*);   // 0x0000000143EEAC10
void* sub_0000000143EEAD40(void*, void*, void*);   // 0x0000000143EEAD40
void* sub_0000000143EEB4D0(void*, void*);   // 0x0000000143EEB4D0
void sub_0000000143EEC070(void*, void*, void*);   // 0x0000000143EEC070
void sub_0000000143EEC3E0(void*, void*);   // 0x0000000143EEC3E0
void sub_0000000143EEC440(void*, void*);   // 0x0000000143EEC440
void sub_0000000143EEC470(void*, void*);   // 0x0000000143EEC470
bool sub_0000000143EEE4E0(void*);   // 0x0000000143EEE4E0
void sub_0000000143EEE5D0(Object_143EEE5D0*, int);   // 0x0000000143EEE5D0
void sub_0000000143EEE5F0(Object_143EEE5F0*, void*);   // 0x0000000143EEE5F0
void sub_0000000143F9B3C0(Object_143F9B3C0*, unsigned char);   // 0x0000000143F9B3C0

// 0x0000000143EE8710
void sub_0000000143EE8710(Object_143EE8710* pArg1)
{
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
    pArg1->p1A0 = sub_0000000143EEB4D0(pArg1, (void*)"ItemListContainer");
    pArg1->p1A8 = sub_0000000143EEB4D0(pArg1, (void*)"TabListContainer");
    pArg1->p1B0 = sub_000000014074ADB0(pArg1, (void*)"RewardsButton");
    pArg1->p1B8 = sub_000000014069D660(pArg1, (void*)"RewardsButtonText");
    pArg1->p1F8 = sub_000000014082CE60(pArg1, (void*)"SearchInput");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p1A0, "m_itemListWidget", "Chronicle List panel is missing item list");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(pArg1->p1A8, "m_categoryListWidget", "Chronicle List panel is missing tab list");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(pArg1->p1B0, "m_rewardsButtonWidget", "Chronicle List panel is missing rewards button");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(pArg1->p1B8, "m_rewardsButtonTextWidget", "Chronicle List panel is missing rewards button text");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p1F8, "m_filterInputTextWidget", "Chronicle List panel is missing search input text widget");
    void* pLocal1 = &pArg1->n1D8;
    void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"NormalQualityCheck");
    int nLocal3 = 0;
    Object_143EE8710_2 tLocal5;
    Object_143EE8710_1 tLocal4;
    sub_0000000143EEC070(pLocal1, &tLocal4, sub_0000000143EEAD40(&tLocal5, &nLocal3, &pLocal2));
    void* pLocal6 = &pArg1->n1D8;
    void* pLocal7 = sub_000000014074ADB0(pArg1, (void*)"ExceptionalQualityCheck");
    int nLocal8 = 1;
    Object_143EE8710_4 tLocal10;
    Object_143EE8710_3 tLocal9;
    sub_0000000143EEC070(pLocal6, &tLocal9, sub_0000000143EEAD40(&tLocal10, &nLocal8, &pLocal7));
    void* pLocal11 = &pArg1->n1D8;
    void* pLocal12 = sub_000000014074ADB0(pArg1, (void*)"EliteQualityCheck");
    int nLocal13 = 2;
    Object_143EE8710_5 tLocal14;
    Object_143EE8710_6 tLocal15;
    sub_0000000143EEC070(pLocal11, &tLocal14, sub_0000000143EEAD40(&tLocal15, &nLocal13, &pLocal12));
    if (!sub_0000000140FB3030(&pArg1->n2D9))
    {
        unsigned char nLocal16 = 0;
        sub_000000014074A7C0(&pArg1->n2D9, &nLocal16);
    }
    void* pLocal17 = &pArg1->n200;
    sub_0000000143F9B3C0((Object_143F9B3C0*)pLocal17, pArg1->n2D8);
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    if (BC_VERIFY_VALUE(sub_0000000143EEE4E0(&pArg1->n200), "m_viewModel.IsInitialized()"))
    {
        void* pLocal18 = pArg1->p1A0;
        sub_0000000143EEE5D0((Object_143EEE5D0*)pLocal18, 1);
        void* pLocal19 = pArg1->p1A0;
        sub_0000000143EEE5F0((Object_143EEE5F0*)pLocal19, &pArg1->n200);
        void* pLocal20;
        sub_0000000143EEC3E0(&pLocal20, pArg1);
        void* pLocal21 = pArg1->p1A0;
        Object_143EE8710_7 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_0000000143EEA9F0(pLocal22, pLocal20);
        sub_00000001415A32F0(pLocal21, pLocal24);
        void* pLocal25;
        sub_0000000143EEC470(&pLocal25, pArg1);
        void* pLocal26 = pArg1->p1A0;
        Object_143EE8710_8 tLocal28;
        void* pLocal27 = &tLocal28;
        void* pLocal29 = sub_0000000143EEAC10(pLocal27, pLocal25);
        sub_00000001415A32A0((Object_1415A32A0*)pLocal26, pLocal29);
        void* pLocal30 = pArg1->p1A8;
        sub_0000000143EEE5D0((Object_143EEE5D0*)pLocal30, 0);
        void* pLocal31 = pArg1->p1A8;
        sub_0000000143EEE5F0((Object_143EEE5F0*)pLocal31, &pArg1->n200);
        void* pLocal32;
        sub_0000000143EEC440(&pLocal32, pArg1);
        void* pLocal33 = pArg1->p1A8;
        Object_143EE8710_9 tLocal35;
        void* pLocal34 = &tLocal35;
        void* pLocal36 = sub_0000000143EEAB00(pLocal34, pLocal32);
        sub_00000001415A32F0(pLocal33, pLocal36);
        ((Interface_143EE8710*)pArg1->p1A8)->vf24();
        sub_0000000143EE9850(pArg1);
    }
}
