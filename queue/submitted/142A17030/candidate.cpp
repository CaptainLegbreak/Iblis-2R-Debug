// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A17370;
struct Object_142A24610;
struct Object_142A17370
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                      // 0x70
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
extern char g_000000014AFBF2F0[];   // 0x000000014AFBF2F0
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
void* sub_0000000142A21330(void*);   // 0x0000000142A21330
void* sub_0000000142A23710(void*, int);   // 0x0000000142A23710
void sub_0000000142A24610(Object_142A24610*, void*, int, unsigned short, unsigned char);   // 0x0000000142A24610
void* sub_0000000142A32430(void*, int, void*);   // 0x0000000142A32430
bool sub_0000000142A328B0(void*);   // 0x0000000142A328B0
bool sub_0000000142A37260(void*);   // 0x0000000142A37260
float sub_0000000142A39F10();   // 0x0000000142A39F10
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A17030
bool sub_0000000142A17030(void* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000140343BF0(g_000000014AFBF2F0, 5) > 1)
        return true;
#line 1715 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!g_000000014AFBF2D0, "g_libCtx == nullptr");
    void* pLocal1 = operator new(456);
    g_000000014AFBF2D0 = pLocal1 ? (Object_142A17370*)sub_0000000142A21330(pLocal1) : nullptr;
    sub_0000000142A39F10();
    Object_142A24610* pLocal2 = (Object_142A24610*)(&g_000000014AFBF2D0->n70);
    sub_0000000142A24610(pLocal2, (void*)"SimLatEvent pool", 0xF000, 32, 0);
    g_000000014AFBF2D0->p08 = pArg1;
    if (nArg3 > 32)
        nArg3 = 32;
    void* pLocal3 = operator new(0x980);
    g_000000014AFBF2D0->p10 = pLocal3 ? sub_0000000142A32430(pLocal3, nArg3, pArg2) : nullptr;
    if (!sub_0000000142A37260(g_000000014AFBF2D0->p10))
    {
        void* pLocal4 = g_000000014AFBF2D0->p10;
        void* pLocal5;
        if (pLocal4)
            pLocal5 = sub_0000000142A23710(pLocal4, 1);
        else
            pLocal5 = nullptr;
        g_000000014AFBF2D0->p10 = nullptr;
        return false;
    }
    sub_0000000142A328B0(g_000000014AFBF2D0->p10);
    return true;
}
