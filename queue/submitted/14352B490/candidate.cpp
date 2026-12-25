// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_14352B490;
struct Object_14352B490_1;
struct Object_14352B490_2;
struct Object_14352B490_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14352B490_1
{
    void* _unk0x00[2];
};
struct Object_14352B490
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern void* g_000000014820EFA8;   // 0x000000014820EFA8
void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void sub_0000000143550F00(void*, void*, void*, int, int, unsigned char, int);   // 0x0000000143550F00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B490
void* sub_000000014352B490(Object_14352B490* tact, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, unsigned char nArg8, int nArg9)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 319, (char const*)"Unable to start an async file span read. Invalid tact instance.");
        return g_000000014820EFA8;
    }
    Object_14352B490_1 tLocal1;
    sub_000000014352F000(&tact->n08, &tLocal1, pArg6, pArg7);
    sub_0000000143550F00(sub_0000000143531810(&tLocal1), pArg2, pArg3, nArg4, nArg5, nArg8, nArg9);
    void* pLocal2 = ((Object_14352B490_2*)sub_0000000143531810(&tLocal1))->p18;
    sub_0000000143530FE0(&tLocal1);
    return pLocal2;
}
