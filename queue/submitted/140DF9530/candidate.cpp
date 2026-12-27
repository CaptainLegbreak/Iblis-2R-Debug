// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2HireStatsStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};
struct D2HireStatsStrc
{
    char _unk0x00[0x14C];
    unsigned short nFirst;              // 0x14C
    unsigned short nLast;               // 0x14E
};

void* sub_0000000140A8CEA0(unsigned char, int, int, int);   // 0x0000000140A8CEA0

// 0x0000000140DF9530
int sub_0000000140DF9530(D2GameStrc* pArg1, short nArg2, int* pArg3, int* pArg4)
{
    D2HireStatsStrc* pLocal1 = nullptr;
    int nLocal2 = pArg1->bDifficultyLevel;
    int nLocal3 = nArg2;
    pLocal1 = (D2HireStatsStrc*)sub_0000000140A8CEA0(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nLocal3, nLocal2);
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        return -1;
    }
    *pArg3 = pLocal1->nFirst;
    *pArg4 = pLocal1->nLast;
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(*pArg4 - *pArg3 + 1 != -1, "*pEndID - *pStartID + 1 != -1");
    return *pArg4 - *pArg3 + 1;
}
