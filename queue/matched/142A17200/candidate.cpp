// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A17370;
struct Object_142A24A40;
struct Object_142A17370
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                      // 0x70
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
extern char g_000000014AFBF2F0[];   // 0x000000014AFBF2F0
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_0000000142A1AAB0();   // 0x0000000142A1AAB0
void* sub_0000000142A23710(void*, int);   // 0x0000000142A23710
void* sub_0000000142A23760(void*, int);   // 0x0000000142A23760
void sub_0000000142A24A40(Object_142A24A40*, unsigned char);   // 0x0000000142A24A40
void sub_0000000142A32B20(void*);   // 0x0000000142A32B20
void sub_0000000142A372F0(void*);   // 0x0000000142A372F0
float sub_0000000142A39FA0();   // 0x0000000142A39FA0

// 0x0000000142A17200
void sub_0000000142A17200()
{
    if (sub_0000000140343AD0(g_000000014AFBF2F0, 5) > 0)
        return;
#line 1749 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(g_000000014AFBF2D0, "g_libCtx");
    if (g_000000014AFBF2D0->p10)
    {
        sub_0000000142A32B20(g_000000014AFBF2D0->p10);
        sub_0000000142A372F0(g_000000014AFBF2D0->p10);
        void* pLocal1 = g_000000014AFBF2D0->p10;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_0000000142A23710(pLocal1, 1);
        else
            pLocal2 = nullptr;
        g_000000014AFBF2D0->p10 = nullptr;
    }
    sub_0000000142A1AAB0();
    sub_0000000142A39FA0();
    Object_142A24A40* pLocal3 = (Object_142A24A40*)(&g_000000014AFBF2D0->n70);
    sub_0000000142A24A40(pLocal3, 0);
    Object_142A17370* pLocal4 = g_000000014AFBF2D0;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = sub_0000000142A23760(pLocal4, 1);
    else
        pLocal5 = nullptr;
    g_000000014AFBF2D0 = nullptr;
}
