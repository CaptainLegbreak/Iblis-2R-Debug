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

struct Object_14352C960;
struct Object_14352C960_1;
struct Object_143532FA0;
struct Object_14352C960_1
{
    void* _unk0x00[3];
};
struct Object_14352C960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143530EA0(void*);   // 0x0000000143530EA0
bool sub_0000000143531570(void*);   // 0x0000000143531570
void* sub_0000000143531690(void*);   // 0x0000000143531690
bool sub_0000000143532FA0(Object_143532FA0*);   // 0x0000000143532FA0
void* sub_0000000143533140(void*, void*, void*);   // 0x0000000143533140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C960
bool sub_000000014352C960(Object_14352C960* tact, void* pArg2)
{
#line 727 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 729, (char const*)"Unable to check for async op completion. Invalid tact instance.");
        return false;
    }
    Object_14352C960_1 tLocal1;
    sub_0000000143533140(&tact->n08, &tLocal1, pArg2);
    if (!sub_0000000143531570(&tLocal1))
    {
        bool bLocal2 = true;
        sub_0000000143530EA0(&tLocal1);
        return bLocal2;
    }
    bool bLocal3 = sub_0000000143532FA0((Object_143532FA0*)sub_0000000143531690(&tLocal1));
    sub_0000000143530EA0(&tLocal1);
    return bLocal3;
}
