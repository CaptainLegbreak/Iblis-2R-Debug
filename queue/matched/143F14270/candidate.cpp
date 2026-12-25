// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[2104];
    char n838;
    char aUnknown839[7];
    char n840;
};

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct Object_140384160;
struct Object_140646410;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_143F14270;
struct Object_143F14270_1;
struct Object_143F14270_2;
struct Object_143F14270_3;
struct Object_143F14270_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_143F14270
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
};
struct Object_143F14270_1
{
    void* _unk0x00[5];
};
struct Object_143F14270_2
{
    void* _unk0x00[2];
};
struct Object_143F14270_3
{
    long long _unk0x00[5];
};
struct Object_143F14270_4
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
bool sub_00000001406463B0(void*);   // 0x00000001406463B0
bool sub_0000000140646410(Object_140646410*);   // 0x0000000140646410
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
bool sub_0000000143F14A20(D2AssertSite*, const void*, const void*);   // 0x0000000143F14A20
// iblis: differs the variables are handed on by their address

// 0x0000000143F14270
void sub_0000000143F14270(Object_143F14270* pArg1, void* pArg2)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleSummaryListItem.cpp"
    if (BC_VERIFY_HAND(pArg1->p830, (&c0 = *(const Reported*)pArg1), "m_enabledToggle", "m_ruleTypeText", sub_0000000143F14A20, &c0.n838, &c0.n840))
    {
        void* pLocal1 = pArg1->p830;
        unsigned char nLocal2 = (unsigned char)sub_00000001406463B0(pArg2);
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, nLocal2);
        unsigned char nLocal4;
        void* pLocal3 = Allocator_143E5C680(&nLocal4);
        Object_143F14270_1 tLocal5;
        String_143E5C680(&tLocal5, sub_0000000140646410((Object_140646410*)pArg2) ? StrGetStringByKey(Object_140384160((void*)"ShowRule")) : StrGetStringByKey(Object_140384160((void*)"HideRule")), (unsigned long long)pLocal3);
        void* pLocal6 = pArg1->p838;
        Object_143F14270_2 tLocal7;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal7);
        void* pLocal8 = pArg1->p840;
        Object_143F14270_3 tLocal10;
        void* pLocal9 = sub_0000000140479B10(pArg2, &tLocal10);
        Object_143F14270_4 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal9)->Make(&tLocal11);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal10));
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
}
