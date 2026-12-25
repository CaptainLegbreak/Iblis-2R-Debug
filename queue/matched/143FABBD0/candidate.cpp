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

struct Object_143FACA80;

void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void sub_00000001406FA880(unsigned char*, unsigned char);   // 0x00000001406FA880
void* sub_0000000143FACA80(Object_143FACA80*);   // 0x0000000143FACA80
void* sub_0000000143FB1FE0(void*, void*);   // 0x0000000143FB1FE0

// 0x0000000143FABBD0
void sub_0000000143FABBD0(Object_143FACA80* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000143FACA80(pArg1);
    if (pLocal1)
    {
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterViewModel.cpp"
        if (BC_VERIFIED((unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000140480FC0(pLocal1), "index < rules->size()"))
        {
            void* pLocal2 = sub_0000000143FB1FE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
            sub_00000001406FA880((unsigned char*)pLocal2, nArg3);
        }
    }
}
