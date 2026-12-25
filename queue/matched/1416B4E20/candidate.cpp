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
struct Object_1415B01F0;
struct Object_141618520;
struct Object_14161A350;
struct Object_1416B6DD0;
struct Object_1416B4E20;
struct Object_1416B4E20_1;
struct Object_1416B4E20_2;
struct Object_1416B4E20_3;
struct Object_1416B4E20_4;
struct Object_1416B4E20
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};
struct Object_1416B4E20_1
{
    Object_1416B4E20_1() = default;
    Object_1416B4E20_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416B4E20_2
{
    Object_1416B4E20_2(Object_1416B4E20_1, Object_1416B4E20_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_1416B4E20_3
{
    void* p00;                          // 0x00
};
struct Object_1416B4E20_4
{
    long long _unk0x00[1];
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416B4E20_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
bool sub_00000001408B7C80(D2AssertSite*, const char*);   // 0x00000001408B7C80
// iblis: differs the variables are handed on by their address
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_0000000141618520(Object_141618520*, void*);   // 0x0000000141618520
void* sub_000000014161A350(Object_14161A350*, void*);   // 0x000000014161A350
void* sub_00000001416B65F0(void*, void*);   // 0x00000001416B65F0
void sub_00000001416B6DD0(Object_1416B6DD0*, int);   // 0x00000001416B6DD0

// 0x00000001416B4E20
void sub_00000001416B4E20(Object_1416B4E20* pArg1)
{
    pArg1->p2A0 = sub_00000001408AEB40(pArg1, (void*)"Items");
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\DropdownListWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg1->p2A0, "m_items", "\"Items list widget missing from DropdownListWidget.\"", sub_00000001408B7C80, "Items list widget missing from DropdownListWidget."))
    {
        void* pLocal1 = pArg1->p2A0;
        sub_00000001416B6DD0((Object_1416B6DD0*)pLocal1, 2);
        void* pLocal2 = pArg1->p2A0;
        Object_1416B4E20_2 tLocal3{sub_000000014035B680_Arg((void*)"DropdownListWidgetMessage", (void*)25), sub_000000014035B680_Arg((void*)"OptionSelected", (void*)14)};
        sub_000000014161A350((Object_14161A350*)pLocal2, &tLocal3);
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        void* pLocal4 = pArg1->p2A0;
        void* pLocal5 = sub_00000001416B65F0(pArg1, (void*)"ScrollController");
        sub_0000000141618520((Object_141618520*)pLocal4, pLocal5);
    }
    void* pLocal6;
    *(Object_1416B4E20_4*)&pArg1->p2A8 = *(Object_1416B4E20_4*)&((Object_1416B4E20_3*)sub_000000014069E4D0(pArg1, &pLocal6))->p00;
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
