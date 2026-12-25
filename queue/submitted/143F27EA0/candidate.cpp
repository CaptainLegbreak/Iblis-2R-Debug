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

struct Object_143F27EA0;
struct Object_143F27EA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};

void* sub_0000000143F28500();   // 0x0000000143F28500

// 0x0000000143F27EA0
int sub_0000000143F27EA0(void* pArg1, void* pArg2)
{
    Object_143F27EA0* enumDesc = (Object_143F27EA0*)sub_0000000143F28500();
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterEquipmentPanel.cpp"
    if (BC_VERIFIED(enumDesc, "enumDesc"))
        return enumDesc->Slot2(pArg2);
    return 3;
}
