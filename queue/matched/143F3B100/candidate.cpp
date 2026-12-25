// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_143F3B100;
struct Object_143F3B100_1;
struct Object_143F3B100_2;
struct Object_143F3B100_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_143F3B100
{
    char _unk0x00[0x2B0];
    void* p2B0;                         // 0x2B0
    unsigned char n2B8;                 // 0x2B8
};
struct Object_143F3B100_1
{
    long long _unk0x00[5];
};
struct Object_143F3B100_2
{
    void* _unk0x00[5];
};
struct Object_143F3B100_3
{
    void* _unk0x00[2];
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
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void* sub_0000000143F38B10(void*, void*);   // 0x0000000143F38B10

// 0x0000000143F3B100
void sub_0000000143F3B100(Object_143F3B100* pArg1)
{
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    Object_143F3B100_1 tLocal1;
    String_000000014005D040(&pArg1->n2B8, sub_0000000143F38B10(pArg1, &tLocal1));
    FreeBuffer(*(Buffer*)(&tLocal1));
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteProfileModal.cpp"
    if (BC_VERIFY_VALUE(pArg1->p2B0, "m_labelTextBox"))
    {
        Object_143F3B100_2 tLocal2;
        InlineString16(&tLocal2);
        void* pLocal3 = c_str(&pArg1->n2B8);
        void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"DeleteProfileWarning"));
        sub_00000001404109E0(&tLocal2, pLocal4, pLocal3);
        void* pLocal5 = pArg1->p2B0;
        Object_143F3B100_3 tLocal6;
        ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(&tLocal6);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
}
