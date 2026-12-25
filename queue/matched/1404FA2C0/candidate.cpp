// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1406A7C30;
struct Object_1406A7C30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void sub_00000001406A5440(void*);   // 0x00000001406A5440
void sub_00000001406A54C0(Object_1406A7C30*);   // 0x00000001406A54C0
void sub_00000001406A55B0(void*);   // 0x00000001406A55B0
void sub_00000001406A5600(void*);   // 0x00000001406A5600
void sub_00000001406A5660(void*);   // 0x00000001406A5660

// 0x00000001404FA2C0
void sub_00000001404FA2C0(Object_1406A7C30* pArg1)
{
#line 4220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 46, "*pbCmd == SCMD_TRADEEVENT");
    Object_1406A7C30* pLocal1 = pArg1;
    switch (Byte(pLocal1->n01))
    {
    case Byte(1):
        sub_00000001406A5440(pArg1);
        break;
    case Byte(3):
        sub_00000001406A54C0(pArg1);
        break;
    case Byte(5):
        sub_00000001406A55B0(pArg1);
        break;
    case Byte(4):
        sub_00000001406A5600(pArg1);
        break;
    case Byte(2):
        sub_00000001406A5660(pArg1);
    }
}
