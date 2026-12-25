// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_141602730;
struct Object_14161A350;
struct Widget;
struct Object_141618550;
struct Object_141618550_1;
struct Object_141618550_2;
struct Object_141618550
{
    char _unk0x00[0x14C8];
    void* p14C8;                        // 0x14C8
};
struct Object_141618550_1
{
    Object_141618550_1() = default;
    Object_141618550_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_141618550_2
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_141618550_1, Object_141618550_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_141618550_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
bool sub_00000001408B7C80(D2AssertSite*, const char*);   // 0x00000001408B7C80
// iblis: differs the variables are handed on by their address
void sub_0000000141602730(Object_141602730*);   // 0x0000000141602730
void sub_0000000141618E90(Widget*, unsigned char);   // 0x0000000141618E90
void* sub_000000014161A350(Object_14161A350*, void*);   // 0x000000014161A350

// 0x0000000141618550
void sub_0000000141618550(Object_141618550* pArg1)
{
    pArg1->p14C8 = sub_00000001407A4320(pArg1, (void*)"AutoSuggestList");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\AutocompleteInputTextBoxWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg1->p14C8, "m_autoSuggestBox", "\"Autocomplete input textbox must have a list widget\"", sub_00000001408B7C80, "Autocomplete input textbox must have a list widget"))
    {
        void* pLocal1 = pArg1->p14C8;
        Object_141618550_2 tLocal3;
        void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"AutocompleteInputTextboxMessage", (void*)31), sub_000000014035B680_Arg((void*)"SelectAutocompleteOption", (void*)24));
        sub_000000014161A350((Object_14161A350*)pLocal1, pLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        sub_0000000141618E90((Widget*)pArg1, 0);
    }
    sub_0000000141602730((Object_141602730*)pArg1);
}
