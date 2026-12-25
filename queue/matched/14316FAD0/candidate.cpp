// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_14316FAD0)(void*, void*);
struct Object_14316FAD0;
struct Object_14316FAD0_1;
struct PopcornFrameData;
struct sub_0000000142E707A0_Record;
struct Object_14316FAD0_1
{
    char _unk0x00[0x70];
    Fn_14316FAD0 p70;                       // 0x70
};
struct Object_14316FAD0
{
    void* _unk0x00[2];
};
struct PopcornFrameData
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x38];
    int n58;                                // 0x58
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_14316FAD0_1** p10;               // 0x10
};

extern char g_0000000147F18670[];   // 0x0000000147F18670
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x000000014316FAD0
void Finish(PopcornFrameData* pArg1)
{
    Object_14316FAD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147F18670, 1);
#line 1314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg1->n58 == 0 || pArg1->n58 == 3, "state == Initial || state == GPU");
    if (pArg1->n58 == 0)
    {
    }
    else
    {
        Object_14316FAD0_1** pLocal2 = sub_0000000142B782F0()->p10;
        Fn_14316FAD0 pLocal3 = (*pLocal2)->p70;
        void* pLocal4 = pArg1->p08;
        pLocal3(pLocal2, pLocal4);
        Object_14316FAD0_1** pLocal5 = sub_0000000142B782F0()->p10;
        Fn_14316FAD0 pLocal6 = (*pLocal5)->p70;
        void* pLocal7 = pArg1->p10;
        pLocal6(pLocal5, pLocal7);
        Object_14316FAD0_1** pLocal8 = sub_0000000142B782F0()->p10;
        Fn_14316FAD0 pLocal9 = (*pLocal8)->p70;
        void* pLocal10 = pArg1->p18;
        pLocal9(pLocal8, pLocal10);
    }
    pArg1->n58 = 1;
    sub_000000014033AAB0(&tLocal1);
}
