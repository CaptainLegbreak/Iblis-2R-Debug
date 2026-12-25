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

struct Object_1403E7E80;
struct Object_1403EE480_1;
struct Object_1403E7E80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                     // 0x840
};

void* sub_00000001403E8980();   // 0x00000001403E8980
void* sub_00000001403EB920(void*);   // 0x00000001403EB920
void* sub_00000001403EC750(void*, void*);   // 0x00000001403EC750
void* sub_00000001403EE480(Object_1403EE480_1*);   // 0x00000001403EE480
bool sub_00000001403EE770(void*);   // 0x00000001403EE770
void* sub_00000001403EF2C0(void*);   // 0x00000001403EF2C0

// 0x00000001403E7E80
void sub_00000001403E7E80()
{
    Object_1403E7E80* pLocal1 = (Object_1403E7E80*)sub_00000001403E8980();
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    if (!BC_VERIFIED(!sub_00000001403EE770(&pLocal1->n840), "!manager.handlersStack.empty()"))
        return;
    sub_00000001403EC750(&pLocal1->n28, sub_00000001403EB920(sub_00000001403EE480((Object_1403EE480_1*)(&pLocal1->n840))));
    sub_00000001403EF2C0(&pLocal1->n840);
}
