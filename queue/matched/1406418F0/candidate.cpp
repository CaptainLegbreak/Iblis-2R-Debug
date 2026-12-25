// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140640800_2;
struct Object_1406418F0;
struct Object_1406418F0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
bool sub_0000000140640800(Object_140640800_2*, void*);   // 0x0000000140640800
void* sub_0000000140645AB0(void*, void*);   // 0x0000000140645AB0

// 0x00000001406418F0
bool sub_00000001406418F0(Object_1406418F0* pArg1, void* pArg2, void* pArg3)
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    if (BC_VERIFY_VALUE(pArg2 < sub_0000000140480FC0(&pArg1->n00), "index < m_rules.size()"))
    {
        void* pLocal1 = pArg1;
        void* pLocal2 = sub_0000000140645AB0(pLocal1, pArg2);
        return sub_0000000140640800((Object_140640800_2*)pLocal2, pArg3);
    }
    else
    {
        return false;
    }
}
