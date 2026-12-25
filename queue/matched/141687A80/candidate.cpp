// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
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

struct Object_141687A80;
struct Object_141687A80_1;
struct Object_141687A80_1
{
    char _unk0x00[0x10];
};
struct Object_141687A80
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                     // 0x2E8
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240

// 0x0000000141687A80
void* sub_0000000141687A80(Object_141687A80* pArg1, Object_141687A80_1* pArg2, int nArg3)
{
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    if (BC_VERIFIED(nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_00000001415A5880(&pArg1->n2E8), "index >= 0 && index < m_listRects.size()"))
    {
        void* pLocal1 = &pArg1->n2E8;
        *pArg2 = *(Object_141687A80_1*)sub_00000001415F5240(pLocal1, (void*)(long long)nArg3);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_000000014041BE00(pArg2);
    return pArg2;
}
