// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE1C0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
bool sub_00000001403AD870();   // 0x00000001403AD870
void sub_000000014199EA00(int, unsigned char, void*);   // 0x000000014199EA00

// 0x00000001403ACAB0
void sub_00000001403ACAB0(int nArg1, unsigned char nArg2, void* pArg3)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot SetProgress."))
        return;
    sub_000000014199EA00(nArg1, nArg2, pArg3);
}
