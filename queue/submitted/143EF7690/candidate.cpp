// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140356B90;
struct Object_140699A10;
struct Object_1406A3DF0;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_1415FD020;
struct Object_141614940;
struct Object_143EF8410;
struct Object_143EF7690;
struct Object_143EF7690_1;
struct Object_143EF7690_2;
struct Object_143EF7690_3;
struct Object_143EF7690_4;
struct Object_143EF7690_5;
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_143EF7690
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143EF7690_1
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
    void* p848;                         // 0x848
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
    int n868;                           // 0x868
    char _unk0x86C[0x4];
    unsigned char n870;                 // 0x870
};
struct Object_143EF7690_2
{
    Object_143EF7690_2() = default;
    Object_143EF7690_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EF7690_3
{
    long long _unk0x00[36];
};
struct Object_143EF7690_4
{
    void* _unk0x00[2];
};
struct Object_143EF7690_5
{
    long long _unk0x00[36];
};
struct Interface_143EF7690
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001489B800F[];   // 0x00000001489B800F
extern char g_00000001489B801F[];   // 0x00000001489B801F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143EF7690_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void sub_0000000143EF8410(Object_143EF8410*);   // 0x0000000143EF8410
void* sub_0000000143EF8CB0(void*, Object_143EF7690_2, Object_143EF7690_2, void*);   // 0x0000000143EF8CB0
// iblis: differs a struct is passed by value
void sub_0000000143EF8E60(void*, void*);   // 0x0000000143EF8E60

// 0x0000000143EF7690
void sub_0000000143EF7690(Object_143EF7690_1* pArg1, Object_143EF7690* pArg2)
{
    sub_0000000143EF8410((Object_143EF8410*)pArg1);
    if (pArg2->n04 == 2)
    {
        pArg1->p830 = pArg1->p850;
        void* pLocal1 = pArg1->p830;
        pArg1->p838 = sub_000000014074ADB0(pLocal1, (void*)"CategoryButton");
        void* pLocal2 = pArg1->p830;
        pArg1->p848 = sub_000000014069D660(pLocal2, (void*)"CategoryText");
        void* pLocal3 = &pArg1->n870;
        sub_0000000143EF8E60(pLocal3, &pArg1->p838);
    }
    else
    {
        if (pArg2->n04 == 1)
        {
            pArg1->p830 = pArg1->p858;
            void* pLocal4 = pArg1->p830;
            pArg1->p848 = sub_000000014069D660(pLocal4, (void*)"CategoryText");
            void* pLocal5 = pArg1->p830;
            pArg1->p838 = sub_000000014074ADB0(pLocal5, (void*)"CategoryButton");
            void* pLocal6 = &pArg1->n870;
            sub_0000000143EF8E60(pLocal6, &pArg1->p838);
        }
        else
        {
            if (!pArg2->n04)
            {
                pArg1->p830 = pArg1->p860;
                void* pLocal7 = pArg1->p830;
                pArg1->p848 = sub_000000014069D660(pLocal7, (void*)"CategoryText");
                void* pLocal8 = pArg1->p830;
                pArg1->p838 = sub_000000014074ADB0(pLocal8, (void*)"CategoryButton");
                void* pLocal9 = &pArg1->n870;
                sub_0000000143EF8E60(pLocal9, &pArg1->p838);
                void* pLocal10 = pArg1->p830;
                pArg1->p840 = sub_000000014074ADB0(pLocal10, (void*)"CategoryExpandButton");
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
                D2_ASSERT_TEXT(pArg1->p840, "m_activeExpandToggle");
                void* pLocal11 = pArg1->p840;
                sub_00000001415FBDC0((Object_1415FD020*)pLocal11, pArg2->n0A);
                void* pLocal12 = pArg1->p840;
                Object_143EF7690_3 tLocal14;
                void* pLocal13 = sub_0000000143EF8CB0(&tLocal14, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"ExpandTabList", (void*)13), &pArg2->n08);
                sub_00000001406A3DF0((Object_1406A3DF0*)pLocal12, pLocal13);
                sub_0000000140356B90((Object_140356B90*)(&tLocal14));
                void* pLocal15 = &pArg1->n870;
                sub_0000000143EF8E60(pLocal15, &pArg1->p840);
            }
        }
    }
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p830 && pArg1->p838 && pArg1->p848, "m_activeCategoryWidget && m_activeCategoryToggle && m_activeCategoryNameText");
    if (!pArg1->p830 || !pArg1->p838 || !pArg1->p848)
    {
        return;
    }
    pArg1->n868 = pArg2->n04;
    void* pLocal16 = pArg1->p838;
    sub_00000001415FBDC0((Object_1415FD020*)pLocal16, pArg2->n0B);
    void* pLocal17 = pArg1->p848;
    void* pLocal18 = &pArg2->n10;
    Object_143EF7690_4 tLocal19;
    ((sub_00000001403C03E0_Pair*)pLocal18)->Make(&tLocal19);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal19);
    void* pLocal20 = pArg1->p838;
    Object_143EF7690_5 tLocal22;
    void* pLocal21 = sub_0000000143EF8CB0(&tLocal22, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"FilterByCategory", (void*)16), &pArg2->n08);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal20, pLocal21);
    sub_0000000140356B90((Object_140356B90*)(&tLocal22));
    if (sub_0000000140336790())
    {
        unsigned char nLocal23;
        sub_0000000141614940((Object_141614940*)pArg1, (void*)&(sub_00000001415EF2B0((Object_1415EF2B0*)pArg1->p848) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(&pArg2->n10) : *(const Value_140339790*)(void*)&(const Value_1403353E0&)Value_1403353E0(g_00000001489B800F, (unsigned long long)Allocator_143E5C680(&nLocal23))));
    }
    else
    {
        void* pLocal24 = pArg1->p838;
        unsigned char nLocal25;
        sub_0000000140699A10((Object_140699A10*)pLocal24, (void*)&(sub_00000001415EF2B0((Object_1415EF2B0*)pArg1->p848) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(&pArg2->n10) : *(const Value_140339790*)(void*)&(const Value_1403353E0&)Value_1403353E0(g_00000001489B801F, (unsigned long long)Allocator_143E5C680(&nLocal25))));
    }
    ((Interface_143EF7690*)pArg1->p830)->vf10(1);
    ((Interface_143EF7690*)pArg1->p830)->vf9(1);
}
