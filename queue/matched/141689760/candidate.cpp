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

struct Object_1415A2C20;
struct Object_141689760;
struct Object_141689760
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
};

int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
bool sub_0000000141689850(void*, int);   // 0x0000000141689850
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
void* sub_000000014168C240(void*);   // 0x000000014168C240
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141689760
void* sub_0000000141689760(Object_141689760* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000141689850(pArg1, nArg2))
    {
        int nLocal2 = nArg2 - sub_00000001415A2C20(*(Object_1415A2C20**)sub_000000014168C240(&pArg1->n2D0));
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
        if (BC_VERIFIED(nLocal2 >= 0 && (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_000000014168C970(&pArg1->n2D0), "listIndex >= 0 && listIndex < m_listItemWidgets.size()"))
        {
            void* pLocal3 = &pArg1->n2D0;
            pLocal1 = *(void**)sub_000000014168B2C0(pLocal3, (void*)(long long)nLocal2);
        }
    }
    return pLocal1;
}
