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

struct Object_143036960;
struct Object_143036960
{
    char _unk0x00[0x2E0];
    unsigned char n2E0;                     // 0x2E0
};

void* sub_000000014305C930(void*, void*);   // 0x000000014305C930
void* sub_0000000143068CD0(void*);   // 0x0000000143068CD0

// 0x0000000143036960
void* sub_0000000143036960(Object_143036960* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
#line 3648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    if (BC_VERIFIED(pArg2 < sub_0000000143068CD0(&pArg1->n2E0), "bufferIndex < m_vertexDataBuffers.size()"))
    {
        void* pLocal2 = &pArg1->n2E0;
        pLocal1 = *(void**)sub_000000014305C930(pLocal2, pArg2);
    }
    return pLocal1;
}
