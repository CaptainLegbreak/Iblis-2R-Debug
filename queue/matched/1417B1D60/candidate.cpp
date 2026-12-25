// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1417B1D60;
struct Object_1417B1D60_1;
struct Object_1417B1D60_2;
struct Object_1417B1D60_3;
struct Object_1417B1D60_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B1D60_2
{
    void* _unk0x00[3];
};
struct Object_1417B1D60_1
{
    void* _unk0x00[3];
};
struct Object_1417B1D60
{
    void* _unk0x00[2];
};

extern char g_000000014ADD28F0[];   // 0x000000014ADD28F0
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001414991A0(D2AssertSite*, const char*, void* const&);   // 0x00000001414991A0
bool sub_000000014149B1E0(void*, void*);   // 0x000000014149B1E0
void* sub_00000001417B9FC0(void*);   // 0x00000001417B9FC0
void* sub_00000001417BCEB0(void*, void*);   // 0x00000001417BCEB0
void* sub_00000001417BD480(void*, void*, void*);   // 0x00000001417BD480

// 0x00000001417B1D60
void sub_00000001417B1D60(unsigned char* pArg1, void* pArg2)
{
    Object_1417B1D60 tLocal1;
    sub_0000000140384160_Arg(&tLocal1, pArg2);
    Object_1417B1D60_1 tLocal2;
    sub_00000001417BD480(g_000000014ADD28F0, &tLocal2, &tLocal1);
    Object_1417B1D60_1* pLocal3 = &tLocal2;
    Object_1417B1D60_2 tLocal4;
    if (sub_000000014149B1E0(pLocal3, sub_00000001417BCEB0(g_000000014ADD28F0, &tLocal4)))
    {
        *pArg1 = ((Object_1417B1D60_3*)sub_00000001417B9FC0(pLocal3))->n10;
        return;
    }
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown part name %s\"", sub_00000001414991A0, "Unknown part name %s", pArg2);
}
