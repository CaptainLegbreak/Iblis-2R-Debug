// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct UNIT
{
    unsigned int eType;                 // 0x00
    char _unk0x04[0x4];
    int dwId;                           // 0x08
};

void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void ClientSend_SCMD_REMOVEMISSILE(void*, void*);   // 0x0000000140C7A010
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DEDBA0
void UnitSendRemoveToClient(void* pArg1, void* pArg2)
{
    UNIT* ptUnit = (UNIT*)pArg1;
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if (ptUnit->eType == 3)
    {
        ClientSend_SCMD_REMOVEMISSILE(pArg2, ptUnit);
        return;
    }
    ClientSend_SCMD_REMOVEUNIT(pArg2, 10, *(unsigned char*)((char*)ptUnit + 0), ptUnit->dwId);
}
