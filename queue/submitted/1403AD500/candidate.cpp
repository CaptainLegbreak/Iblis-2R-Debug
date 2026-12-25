// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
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
        return sub_00000001403AE550((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
bool sub_00000001403AD870();   // 0x00000001403AD870
void sub_000000014199E870(int, unsigned char, unsigned char);   // 0x000000014199E870

// 0x00000001403AD500
void sub_00000001403AD500(int nArg1, int nArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot SetHellProgressFlag."))
        return;
    switch (nArg2)
    {
    case 0:
        sub_00000001403ACAB0(nArg1, 17, (void*)1);
        break;
    case 6:
        sub_00000001403ACAB0(nArg1, 19, (void*)1);
        break;
    case 4:
        sub_00000001403ACAB0(nArg1, 16, (void*)1);
        break;
    case 5:
        sub_00000001403ACAB0(nArg1, 18, (void*)1);
        break;
    case 2:
        sub_00000001403ACAB0(nArg1, 14, (void*)1);
        break;
    case 3:
        sub_00000001403ACAB0(nArg1, 15, (void*)1);
        break;
    case 1:
        sub_00000001403ACAB0(nArg1, 13, (void*)1);
        break;
    case 7:
        sub_00000001403ACAB0(nArg1, 44, (void*)1);
    }
    if (nArg2 != 7)
        sub_000000014199E870(nArg1, 37, (unsigned char)nArg2);
}
