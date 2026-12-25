// iblis: std:c++17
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

struct D2ItemTypesTxt;
struct Object_140A423C0;
struct Object_140A423C0
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
    char _unk0x130[0x8C];
    bool b1BC;                              // 0x1BC
};
struct D2ItemTypesTxt
{
    char _unk0x00[0xE3];
    bool bE3;                               // 0xE3
};

int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
bool sub_0000000140A5FE80(unsigned char);   // 0x0000000140A5FE80

// 0x0000000140A423C0
bool sub_0000000140A423C0(unsigned char nArg1, Object_140A423C0* ptItemStats)
{
    bool bLocal1 = false;
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(ptItemStats, "ptItemStats"))
        return bLocal1;
    if (ptItemStats->b1BC < DataTablesGetNumItemUICategories(nArg1) && ptItemStats->b1BC != sub_0000000140A5FE80(46))
        bLocal1 = ptItemStats->b1BC;
    else
    {
        D2ItemTypesTxt* pLocal2 = DATATBLS_GetItemTypesTxtRecord(nArg1, ptItemStats->n12E);
        if (pLocal2 && pLocal2->bE3 < DataTablesGetNumItemUICategories(nArg1))
            bLocal1 = pLocal2->bE3;
    }
    return bLocal1;
}
