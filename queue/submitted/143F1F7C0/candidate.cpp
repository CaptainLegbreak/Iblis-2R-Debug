// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140356B90;
struct Object_14069E5A0;
struct Object_1406A3DF0;
struct Object_1415A2C20;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_1415FD020;
struct Object_141614940;
struct Object_143F1FC00;
struct Object_143F20AE0;
struct Object_143F1F7C0;
struct Object_143F1F7C0_1;
struct Object_143F1F7C0_2;
struct Object_143F1F7C0_3;
struct Object_143F1F7C0
{
    char _unk0x00[0x850];
    void* p850;                         // 0x850
    void* p858;                         // 0x858
    void* p860;                         // 0x860
    void* p868;                         // 0x868
    float f870;                         // 0x870
    float f874;                         // 0x874
};
struct Object_143F1F7C0_1
{
    long long _unk0x00[5];
};
struct Object_143F1F7C0_2
{
    Object_143F1F7C0_2() = default;
    Object_143F1F7C0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F1F7C0_3
{
    long long _unk0x00[36];
};
struct Interface_143F1F7C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

struct Object_143F1FC50
{
    void sub_0000000143F1FD80(unsigned char);   // 0x0000000143F1FD80
    void* _unk0x00[1];
};
extern char g_00000001489BF314[];   // 0x00000001489BF314
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F1F7C0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140396840(void*);   // 0x0000000140396840
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
struct Class_sub_00000001415D8460
{
    void sub_00000001415D8460(void*);   // 0x00000001415D8460
};
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
struct Class_sub_00000001415FBDC0
{
    void sub_00000001415FBDC0(unsigned char);   // 0x00000001415FBDC0
};
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void* sub_0000000143EF8CB0(void*, Object_143F1F7C0_2, Object_143F1F7C0_2, void*);   // 0x0000000143EF8CB0
// iblis: differs a struct is passed by value
void sub_0000000143F1FC00(Object_143F1FC00*, unsigned char);   // 0x0000000143F1FC00
void* sub_0000000143F20A60(void*);   // 0x0000000143F20A60
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void* sub_0000000143F20AC0(void*);   // 0x0000000143F20AC0
struct Class_sub_0000000143F20AE0
{
    void sub_0000000143F20AE0(unsigned short);   // 0x0000000143F20AE0
};

// 0x0000000143F1F7C0
void sub_0000000143F1F7C0(Object_143F1F7C0* pArg1, void* pArg2)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    if (!BC_VERIFY_VALUE(pArg2 && sub_0000000143F20A60(pArg2), "entryData && entryData->GetCategoryDetails()"))
    {
        return;
    }
    ((Object_143F1FC50*)pArg1)->sub_0000000143F1FD80((unsigned char)sub_0000000143F20AA0(pArg2));
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p850, "m_checkbox");
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p858, "m_textWidget");
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p868, "m_backgroundImage");
    ((Class_sub_00000001415D8460*)(((void*)(pArg1->p858))))->sub_00000001415D8460(((void*)(sub_0000000143F20AC0(pArg2))));
    Object_143F1F7C0_1 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, sub_00000001415EF2B0((Object_1415EF2B0*)pArg1->p858) && !sub_0000000140C613B0(sub_0000000143F20AC0(pArg2)) ? (void*)sub_0000000140396840(sub_0000000143F20AC0(pArg2)) : (void*)g_00000001489BF314, (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_0000000141614940((Object_141614940*)pArg1, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    ((Class_sub_0000000143F20AE0*)(((void*)(pArg1->p850))))->sub_0000000143F20AE0(((unsigned short)((unsigned short)sub_00000001415A2C20((Object_1415A2C20*)pArg1))));
    void* pLocal7 = pArg1->p868;
    sub_000000014069E5A0((Object_14069E5A0*)pLocal7, (E8)sub_0000000143F20A80(pArg2) == E8() ? pArg1->f874 : pArg1->f870);
    if (pArg1->p860)
    {
        void* pLocal8 = pArg1->p860;
        unsigned short nLocal9 = (unsigned short)sub_00000001415A2C20((Object_1415A2C20*)pArg1);
        Object_143F1F7C0_3 tLocal11;
        void* pLocal10 = sub_0000000143EF8CB0(&tLocal11, sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"ExpandCategory", (void*)14), &nLocal9);
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal8, pLocal10);
        sub_0000000140356B90((Object_140356B90*)(&tLocal11));
        ((Class_sub_00000001415FBDC0*)(((void*)(pArg1->p860))))->sub_00000001415FBDC0(((unsigned char)((unsigned char)((Interface_143F1F7C0*)pArg2)->vf5())));
    }
    sub_0000000143F1FC00((Object_143F1FC00*)pArg1, (unsigned char)sub_0000000143F20A80(pArg2));
}
