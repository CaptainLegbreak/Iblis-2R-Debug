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

struct Object_14352C550;
struct Object_14352C550_1;
struct Object_14352C550_2;
struct Object_14352C550_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14352C550_1
{
    void* _unk0x00[2];
};
struct Object_14352C550
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern void* g_000000014820EFA8;   // 0x000000014820EFA8
void* sub_000000014352EEA0(void*, void*, void*, void*);   // 0x000000014352EEA0
void sub_0000000143530F90(void*);   // 0x0000000143530F90
void* sub_00000001435317B0(void*);   // 0x00000001435317B0
void sub_0000000143575420(void*, void*, void*);   // 0x0000000143575420
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C550
void* sub_000000014352C550(Object_14352C550* tact, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
#line 646 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 648, (char const*)"Unable to create async make resident request. Invalid tact instance.");
        return g_000000014820EFA8;
    }
    Object_14352C550_1 tLocal1;
    sub_000000014352EEA0(&tact->n08, &tLocal1, pArg4, pArg5);
    sub_0000000143575420(sub_00000001435317B0(&tLocal1), pArg2, pArg3);
    void* pLocal2 = ((Object_14352C550_2*)sub_00000001435317B0(&tLocal1))->p18;
    sub_0000000143530F90(&tLocal1);
    return pLocal2;
}
