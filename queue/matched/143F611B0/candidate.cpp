// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140356B90;
struct Object_140699A10;
struct Object_1406A3DF0;
struct Object_1415EF2B0;
struct Object_143F611B0;
struct Object_143F611B0_1;
struct Object_143F611B0_2;
struct Object_143F611B0_3;
struct Object_143F611B0_4;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct Object_143F611B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F611B0_3
{
    void* _unk0x00[2];
};
struct Object_143F611B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F611B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
struct Object_143F611B0
{
    char _unk0x00[0x5A0];
    int n5A0;                               // 0x5A0
    char _unk0x5A4[0x4];
    void* p5A8;                             // 0x5A8
    Object_1415EF2B0* p5B0;                 // 0x5B0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

extern char g_00000001489CA5C1[];   // 0x00000001489CA5C1
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_0000000143F61860(unsigned int);   // 0x0000000143F61860
void* sub_0000000143F62E20(void*, sub_000000014035B680_Base, sub_000000014035B680_Base, void*);   // 0x0000000143F62E20
void* sub_0000000143F62EF0(void*, void*);   // 0x0000000143F62EF0

// 0x0000000143F611B0
void sub_0000000143F611B0(Object_143F611B0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p5A8 = pArg2;
    pArg1->n5A0 = nArg4;
    Object_1406A3DF0* primaryButton = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"PrimaryKeyButton");
    Object_1406A3DF0* secondaryButton = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"SecondaryKeyButton");
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_MESSAGE(primaryButton && secondaryButton, "KeyBindingItemWidget must have PrimaryKeyButton, SecondaryKeyButton");
    sub_0000000140355A80_Arg tLocal1{sub_000000014035B680((void*)"KeyBindingPanelMessage", (void*)22), sub_000000014035B680((void*)"StartBinding", (void*)12)};
    Object_143F611B0_1 tLocal2;
    tLocal2.n00 = nArg4;
    tLocal2.n04 = nArg3;
    tLocal2.n08 = 1;
    sub_0000000143F62EF0(&tLocal1, &tLocal2);
    sub_00000001406A3DF0(primaryButton, sub_00000001406A3090(&tLocal1));
    sub_0000000140356B90(&tLocal1);
    sub_0000000140355A80_Arg tLocal3{sub_000000014035B680((void*)"KeyBindingPanelMessage", (void*)22), sub_000000014035B680((void*)"StartBinding", (void*)12)};
    Object_143F611B0_2 tLocal4;
    tLocal4.n00 = nArg4;
    tLocal4.n04 = nArg3;
    tLocal4.n08 = 0;
    sub_0000000143F62EF0(&tLocal3, &tLocal4);
    sub_00000001406A3DF0(secondaryButton, sub_00000001406A3090(&tLocal3));
    sub_0000000140356B90(&tLocal3);
    void* pLocal5 = sub_0000000143F61860(pArg1->n5A0);
    void** pLocal6 = &pLocal5;
    bool bLocal7 = false;
    if (pArg1->p5B0)
    {
        Object_1415EF2B0* pLocal8 = pArg1->p5B0;
        Object_143F611B0_3 tLocal9;
        sub_0000000140384160(&tLocal9, *pLocal6);
        sub_00000001415D8460(pLocal8, &tLocal9);
        bLocal7 = sub_00000001415EF2B0(pArg1->p5B0);
    }
    Object_140699A10* pLocal10 = (Object_140699A10*)sub_00000001406A2C30(pArg1, (void*)"BindingNameWrapper");
    if (pLocal10)
    {
        unsigned char nLocal11;
        void* pLocal12 = sub_0000000140335370(&nLocal11);
        Buffer tLocal13;
        sub_00000001403353E0(&tLocal13, (void const*)(bLocal7 ? *pLocal6 : g_00000001489CA5C1), (unsigned long long)pLocal12);
        sub_0000000140699A10(pLocal10, &tLocal13);
        FreeBuffer(tLocal13);
        Object_143F611B0_4 tLocal14;
        tLocal14.n00 = nArg4;
        tLocal14.n04 = nArg3;
        tLocal14.n08 = 1;
        Object_140356B90 tLocal15;
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal10, sub_0000000143F62E20(&tLocal15, sub_000000014035B680_Arg((void*)"KeyBindingPanelMessage", (void*)22), sub_000000014035B680_Arg((void*)"StartBinding", (void*)12), &tLocal14));
        sub_0000000140356B90(&tLocal15);
    }
}
