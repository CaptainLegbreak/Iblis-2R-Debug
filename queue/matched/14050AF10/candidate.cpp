// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_14050AF10;
struct Object_14050AF10
{
    char _unk0x00[0xAA];
    unsigned char nAA;                      // 0xAA
};
#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x39];
    int n39;                                // 0x39
};
#pragma pack(pop)

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014050C080(void*);   // 0x000000014050C080

// 0x000000014050AF10
void* sub_000000014050AF10(Object_14050AF10* pArg1)
{
    Object_14050AF10* ptRoster = pArg1;
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY(ptRoster);
    if (sub_0000000140336690() && GetGlobalInitParams()->n39 != 0)
        return sub_000000014050C080(pArg1);
    else
        return &ptRoster->nAA;
}
