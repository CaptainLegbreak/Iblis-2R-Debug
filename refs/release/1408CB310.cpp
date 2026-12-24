// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402CE910 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001408CB310  D2Client\src\UI\Widgets\AdvancedStashSlotWidget.cpp
// D2R-only (advanced stash). Looks up the item code of the slot's code string (at most four characters,
// padded with spaces) in the client's data tables.
#include "D2Assert.h"

bool D2_ReportAssertMessage(D2AssertSite* pSite, const char* szFormat, ...);

// the message assert of the verified 0x14033D1A0
#define D2_ASSERT_MSG(expr, msg) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #msg, "Assertion Failed" }; \
        return D2_ReportAssertMessage(&site, msg); }()) __debugbreak(); } } while (0)

struct D2ClientGlobalsStrc
{
    char _unk0x000[0x9CF];
    unsigned char nDataFlag;                           // +0x9CF
};

struct AdvancedStashSlotWidget
{
    char _unk0x000[0x5D8];
    const char* szItemCode;                            // +0x5D8
    unsigned long long nItemCodeLength;                // +0x5E0
};

D2ClientGlobalsStrc* sub_00000001403341C0_GetClientGlobals();   // 0x00000001403341C0
int DATATBLS_GetItemIndexFromCode(unsigned int nDataSet, unsigned int nCode);

// 0x00000001408CB310
int sub_00000001408CB310_FindItemCode(AdvancedStashSlotWidget* pWidget)
{
    D2_ASSERT_MSG(pWidget->nItemCodeLength <= 4, "item codes must be atleast 4 characters long");

    union
    {
        char szCode[4];
        int nCode;
    } tCode;

    const char* szItemCode = pWidget->szItemCode;
    if (!szItemCode[0])
    {
        tCode.szCode[0] = ' ';
        tCode.szCode[1] = ' ';
        tCode.szCode[2] = ' ';
        tCode.szCode[3] = ' ';
    }
    else
    {
        tCode.szCode[0] = szItemCode[0];
        if (!szItemCode[1])
        {
            tCode.szCode[1] = ' ';
            tCode.szCode[2] = ' ';
            tCode.szCode[3] = ' ';
        }
        else
        {
            tCode.szCode[1] = szItemCode[1];
            if (!szItemCode[2])
            {
                tCode.szCode[2] = ' ';
                tCode.szCode[3] = ' ';
            }
            else
            {
                tCode.szCode[2] = szItemCode[2];
                if (!szItemCode[3])
                {
                    tCode.szCode[3] = ' ';
                }
                else
                {
                    tCode.szCode[3] = szItemCode[3];
                }
            }
        }
    }

    return DATATBLS_GetItemIndexFromCode(sub_00000001403341C0_GetClientGlobals()->nDataFlag, tCode.nCode);
}
