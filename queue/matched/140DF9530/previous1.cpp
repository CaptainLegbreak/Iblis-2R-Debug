// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_140DF9530;
struct Object_140DF9530_1;
struct Object_140DF9530_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};
struct Object_140DF9530
{
    char _unk0x00[0x14C];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};

void* sub_0000000140A8CEA0(unsigned char, int, int, int);   // 0x0000000140A8CEA0

// 0x0000000140DF9530
int sub_0000000140DF9530(Object_140DF9530_1* pArg1, short nArg2, int* pArg3, int* pArg4)
{
    Object_140DF9530* pLocal1 = nullptr;
    int nLocal2 = pArg1->n104;
    int nLocal3 = nArg2;
    pLocal1 = (Object_140DF9530*)sub_0000000140A8CEA0(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal3, nLocal2);
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        return -1;
    }
    *pArg3 = pLocal1->n14C;
    *pArg4 = pLocal1->n14E;
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(*pArg4 - *pArg3 + 1 != -1, "*pEndID - *pStartID + 1 != -1");
    return *pArg4 - *pArg3 + 1;
}
