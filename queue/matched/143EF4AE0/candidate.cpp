// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_140384160;
struct Object_1406A3DF0;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_143EF5390;
struct Object_143EF6010;
struct Object_143EF73F0;
struct Object_143EF4AE0;
struct Object_143EF4AE0_1;
struct Object_143EF4AE0_2;
struct Object_143EF4AE0_3;
struct Object_143EF4AE0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143EF4AE0
{
    char _unk0x00[0x830];
    unsigned char n830;                 // 0x830
    char _unk0x831[0x7];
    void* p838;                         // 0x838
    char _unk0x840[0x10];
    void* p850;                         // 0x850
    char _unk0x858[0x10];
    void* p868;                         // 0x868
    void* p870;                         // 0x870
    void* p878;                         // 0x878
    void* p880;                         // 0x880
    void* p888;                         // 0x888
    void* p890;                         // 0x890
    char _unk0x898[0x20];
    int n8B8;                           // 0x8B8
};
struct Object_143EF4AE0_1
{
    E8 n00;                             // 0x00
    char _unk0x01[0x33];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                           // 0x1DC
    unsigned char n1E0;                 // 0x1E0
    unsigned char n1E1;                 // 0x1E1
};
struct Object_143EF4AE0_2
{
    Object_143EF4AE0_2() = default;
    Object_143EF4AE0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EF4AE0_3
{
    long long _unk0x00[36];
};
struct Object_143EF4AE0_4
{
    void* _unk0x00[2];
};
struct Interface_143EF4AE0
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
struct Interface_143EF4AE0_1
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
struct Interface_143EF4AE0_2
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
struct Interface_143EF4AE0_3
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
    virtual void vf10(unsigned char);
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143EF4AE0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000143EF5390(Object_143EF5390*);   // 0x0000000143EF5390
void sub_0000000143EF57C0(void*, void*);   // 0x0000000143EF57C0
bool sub_0000000143EF6010(Object_143EF6010*, void*, unsigned char);   // 0x0000000143EF6010
void sub_0000000143EF6210(Object_143EF73F0*);   // 0x0000000143EF6210
void* sub_0000000143EF6AA0(void*, Object_143EF4AE0_2, Object_143EF4AE0_2, void*);   // 0x0000000143EF6AA0
// iblis: differs a struct is passed by value

// 0x0000000143EF4AE0
void sub_0000000143EF4AE0(Object_143EF4AE0* pArg1, Object_143EF4AE0_1* pArg2)
{
    sub_0000000143EF5390((Object_143EF5390*)pArg1);
    pArg1->n830 = 0;
    unsigned char nLocal1 = 1;
    if (!pArg2->n1DC)
    {
        pArg1->p838 = pArg1->p888;
        void* pLocal2 = pArg1->p838;
        pArg1->p850 = sub_000000014069D660(pLocal2, (void*)"ItemSlotText");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
        D2_ASSERT_TEXT(pArg1->p890, "m_expandItemToggle");
        if (pArg1->p890)
        {
            ((Interface_143EF4AE0*)pArg1->p890)->vf9(1);
            ((Interface_143EF4AE0*)pArg1->p890)->vf10(1);
            void* pLocal3 = pArg1->p890;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal3, pArg2->n1E1);
            void* pLocal4 = pArg1->p890;
            Object_143EF4AE0_3 tLocal6;
            void* pLocal5 = sub_0000000143EF6AA0(&tLocal6, sub_000000014035B680_Arg((void*)"ChronicleListPanelMessage", (void*)25), sub_000000014035B680_Arg((void*)"ExpandItemList", (void*)14), &pArg2->n34);
            sub_00000001406A3DF0((Object_1406A3DF0*)pLocal4, pLocal5);
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        }
    }
    else
    {
        if (pArg2->n1DC == 1)
        {
            pArg1->p838 = pArg2->n1E0 ? pArg1->p870 : pArg1->p868;
            nLocal1 = (unsigned char)sub_0000000143EF6010((Object_143EF6010*)pArg1, pArg1->p838, pArg2->n1E0);
        }
        else
        {
            if (pArg2->n1DC == 2)
            {
                pArg1->p838 = pArg2->n1E0 ? pArg1->p880 : pArg1->p878;
                nLocal1 = (unsigned char)sub_0000000143EF6010((Object_143EF6010*)pArg1, pArg1->p838, pArg2->n1E0);
            }
        }
    }
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleItemListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p838 && nLocal1, "m_activeItemBgImage && allIdentified");
    if (!pArg1->p838 || !nLocal1)
    {
        return;
    }
    pArg1->n8B8 = pArg2->n1DC;
    ((Interface_143EF4AE0_1*)pArg1->p838)->vf10(1);
    ((Interface_143EF4AE0_1*)pArg1->p838)->vf9(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf10(1);
    ((Interface_143EF4AE0_2*)pArg1->p850)->vf9(1);
    if (!pArg2->n1E0 && pArg2->n00 == (E8)2)
    {
        void* pLocal7 = pArg1->p850;
        Object_143EF4AE0_4 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), StrGetStringByKey(Object_140384160((void*)"HiddenChronicleEntry")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
    }
    sub_0000000143EF57C0(pArg1, pArg2);
    if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
    {
        sub_0000000143EF6210((Object_143EF73F0*)pArg1);
    }
    ((Interface_143EF4AE0_3*)pArg1)->vf10(1);
}
