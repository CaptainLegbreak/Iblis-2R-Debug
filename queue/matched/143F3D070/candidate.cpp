// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_140FC36C0;
struct Object_1415D8460_1;
struct Object_143F3D5D0;
struct Tagged14005F1C0;
struct Unk_14010F420_UI;
struct Object_143F3D070;
struct Object_143F3D070_1;
struct Object_143F3D070_2;
struct Object_143F3D070_3;
struct Object_143F3D070_4;
struct Object_143F3D070_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_00000001404C59E0(void*, void*);   // 0x00000001404C59E0
bool sub_0000000140C55640(int);   // 0x0000000140C55640
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void DestroyHeld(Tagged14005F1C0*);   // 0x0000000140FC2060
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740
void sub_0000000143F3D5D0(Object_143F3D5D0*);   // 0x0000000143F3D5D0
void* sub_0000000143F3D890(int);   // 0x0000000143F3D890
void* sub_0000000143FAB260(void*, void*, void*);   // 0x0000000143FAB260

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
        InlineString16(&tLocal5);
        void* pLocal6 = c_str(pLocal4);
        void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"LootFilterRenameRuleLabel"));
        sub_00000001404109E0(&tLocal5, pLocal7, pLocal6);
        void* pLocal8 = pArg1->p2B0;
        Object_143F3D070_3 tLocal9;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal9);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal5));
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
    FreeBuffer(*(Buffer*)(&tLocal3));
}
