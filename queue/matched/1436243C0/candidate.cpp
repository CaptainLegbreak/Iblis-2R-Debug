// iblis: std:c++17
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

typedef bool (*Fn_1436243C0)(void*, void*, void*);
struct Object_1436243C0;
struct Object_1436243C0_1;
struct Object_1436243C0_1
{
    char _unk0x00[0xE7];
    unsigned char nE7;                      // 0xE7
};
struct Object_1436243C0
{
    char _unk0x00[0x30];
    Fn_1436243C0 p30;                       // 0x30
    void* p38;                              // 0x38
};

extern long long g_000000014823F0F0;   // 0x000000014823F0F0
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70

// 0x00000001436243C0
bool sub_00000001436243C0(Object_1436243C0_1* pArg1, void** pArg2, void** pArg3, Object_1436243C0* pArg4)
{
    if (!pArg4->p30)
        return false;
    long long nLocal1 = (long long)sub_000000014068DA70(*pArg3, *pArg2);
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    if (!BC_VERIFIED(sub_0000000140388CF0(nLocal1, g_000000014823F0F0), "timeLeft >= bcDuration_Zero"))
        nLocal1 = g_000000014823F0F0;
    bool bLocal2 = pArg4->p30(pArg4->p38, &nLocal1, pArg3);
    bool bLocal3 = sub_00000001403387D0(&pArg1->nE7, 0);
    return bLocal3 || !bLocal2;
}
