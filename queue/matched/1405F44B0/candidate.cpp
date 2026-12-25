// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_00000001405F5860(void*, int, int, int);   // 0x00000001405F5860
void sub_00000001405F6780(UNIT*, int, int, int, int);   // 0x00000001405F6780
void sub_00000001405F6890(void*, unsigned int, int, int*);   // 0x00000001405F6890
bool sub_0000000140FFCA60();   // 0x0000000140FFCA60
int sub_0000000143EABEF0(unsigned int, int);   // 0x0000000143EABEF0

// 0x00000001405F44B0
void sub_00000001405F44B0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned int* pArg5, int* pArg6, int* pArg7, int nArg8, int nArg9)
{
#line 1435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"
    D2_ASSERT_TEXT(*pArg5 < 64, "*pnDirection < CELFILE_NUMGAMEDIRECTIONS");
    if (*pArg5 >= 64)
    {
        *pArg7 = 1;
        *pArg6 = 0;
        return;
    }
    *pArg7 = sub_00000001405F5860(pArg1, nArg2, nArg3, nArg4);
    if (nArg9 != 0 && !sub_0000000140FFCA60())
    {
        sub_00000001405F6890(pArg1, nArg8, *pArg7, (int*)pArg5);
        sub_00000001405F6780(pArg1, *pArg5, *pArg7, nArg8, nArg9);
    }
    *pArg6 = sub_0000000143EABEF0(*pArg5, nArg8);
}
