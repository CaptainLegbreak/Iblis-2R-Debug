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

enum class Byte : unsigned char {};
struct Object_14352C1D0;
struct Object_14352C1D0_1;
struct Object_143563520;
struct Object_143563520_1;
struct Object_143563A10;
struct Object_14352C1D0_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_14352C1D0
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x7FF];
    unsigned char nAC0;                     // 0xAC0
};

unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
int sub_0000000143563A10(Object_143563A10*, void*, int, void*);   // 0x0000000143563A10
int sub_00000001435687B0(void*, void*, int, void*);   // 0x00000001435687B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C1D0
int sub_000000014352C1D0(Object_14352C1D0* tact, void* pArg2, int nArg3, Object_143563520* pArg4, unsigned char* pArg5)
{
    if (!pArg5)
    {
        unsigned char nLocal1;
        pArg5 = &nLocal1;
    }
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        *pArg5 = 3;
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 593, (char const*)"Unable to acquire patch records. Invalid tact instance.");
        return 0;
    }
    Object_14352C1D0_1 tLocal2 = {};
    *pArg5 = sub_0000000143563520((Object_143563520_1**)(&tact->n2C0), pArg4, &tLocal2, 1);
    if (Byte(*pArg5) != Byte(0))
        return 0;
    int nLocal3 = sub_0000000143563A10((Object_143563A10*)(&tact->n2C0), pArg2, nArg3, tLocal2.p38);
    if (nLocal3 == 0)
        nLocal3 = sub_00000001435687B0(&tact->nAC0, pArg2, nArg3, &tLocal2);
    return nLocal3;
}
