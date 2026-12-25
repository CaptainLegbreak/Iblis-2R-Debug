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

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1415D8460_1;
struct Unk_14010F420_UI;
struct Object_143F3DEC0;
struct Object_143F3DEC0_1;
struct Object_143F3DEC0_2;
struct Object_143F3DEC0_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_143F3E630
{
    void sub_0000000143F3E4B0();   // 0x0000000143F3E4B0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_00000001404C59E0(void*, void*);   // 0x00000001404C59E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void* sub_0000000143F3D890(int);   // 0x0000000143F3D890
void* sub_0000000143FAB260(void*, void*, void*);   // 0x0000000143FAB260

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
        InlineString16(&tLocal4);
        void* pLocal5 = c_str(&tLocal3);
        void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"LootFilterCopyRuleLabel"));
        sub_00000001404109E0(&tLocal4, pLocal6, pLocal5);
        void* pLocal7 = pArg1->p2B0;
        Object_143F3DEC0_3 tLocal8;
        ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    ((Object_143F3E630*)pArg1)->sub_0000000143F3E4B0();
    FreeBuffer(*(Buffer*)(&tLocal3));
}
