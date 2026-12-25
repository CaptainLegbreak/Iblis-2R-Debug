// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140648AC0;
struct Object_140648AC0_2;
struct Object_140641860;
struct Object_140641860_1;
struct Object_140641860
{
    unsigned char n00;                  // 0x00
};
struct Object_140641860_1
{
    long long _unk0x00[33];
};

void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void* sub_0000000140646A70(void*);   // 0x0000000140646A70
void* sub_0000000140648AC0(Object_140648AC0_2*, Object_140648AC0*);   // 0x0000000140648AC0

// 0x0000000140641860
bool sub_0000000140641860(Object_140641860* pArg1, unsigned long long nArg2)
{
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    if (BC_VERIFY_VALUE((void*)nArg2 < sub_0000000140480FC0(&pArg1->n00), "index < m_rules.size()"))
    {
        void* pLocal1 = pArg1;
        sub_0000000140648AC0((Object_140648AC0_2*)pLocal1, (Object_140648AC0*)((Object_140641860_1*)sub_0000000140646A70(&pArg1->n00) + (nArg2)));
        return true;
    }
    else
    {
        return false;
    }
}
