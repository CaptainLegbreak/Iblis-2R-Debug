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

struct Object_14352C880;
struct Object_14352C880_1;
struct Object_143549160;
struct Object_14352C880_1
{
    void* _unk0x00[3];
};
struct Object_14352C880
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143531030(void*);   // 0x0000000143531030
bool sub_00000001435315B0(void*);   // 0x00000001435315B0
void* sub_0000000143531870(void*);   // 0x0000000143531870
void* sub_00000001435331D0(void*, void*, void*);   // 0x00000001435331D0
void sub_0000000143549160(Object_143549160*);   // 0x0000000143549160
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C880
void sub_000000014352C880(Object_14352C880* tact, void* pArg2)
{
#line 712 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 714, (char const*)"Unable to cancel async op. Invalid tact instance.");
        return;
    }
    Object_14352C880_1 tLocal1;
    sub_00000001435331D0(&tact->n08, &tLocal1, pArg2);
    if (!sub_00000001435315B0(&tLocal1))
    {
        sub_0000000143531030(&tLocal1);
        return;
    }
    sub_0000000143549160((Object_143549160*)sub_0000000143531870(&tLocal1));
    sub_0000000143531030(&tLocal1);
}
