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

struct Object_14364AC00;
struct Object_14364ACE0_1;
struct Object_14364AC00
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14364ACE0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_000000014364ACE0(Object_14364ACE0_1*, unsigned int, unsigned char);   // 0x000000014364ACE0
bool sub_000000014364CC40(void*, void*);   // 0x000000014364CC40
void* sub_000000014364CE00(void*, void*);   // 0x000000014364CE00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014364AC00
void sub_000000014364AC00(Object_14364ACE0_1* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n50;
    Object_14364AC00* lruEntryLocation = (Object_14364AC00*)sub_000000014364CE00(pLocal1, pArg2);
#line 1206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    if (!BC_VERIFIED(lruEntryLocation, "lruEntryLocation"))
    {
        LogWrite((char const*)"cascLRU", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x4B8, (char const*)"Expected `key` inside lru map during removal.");
        return;
    }
    int nLocal2 = lruEntryLocation->n0C;
    void* pLocal3 = &pArg1->n50;
    sub_000000014364CC40(pLocal3, pArg2);
    sub_000000014364ACE0(pArg1, nLocal2, 1);
}
