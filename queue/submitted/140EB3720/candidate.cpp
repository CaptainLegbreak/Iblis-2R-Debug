// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x140];
    int nNumClients;                    // 0x140
    char _unk0x144[0x1A4C0];
    int uberBossKilled_709;             // 0x1A604
    int uberBossKilled_705;             // 0x1A608
    int uberBossKilled_704;             // 0x1A60C
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UnitSetTickCount(void*, int);   // 0x00000001409F5480
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_RechargeItem(void*, void*, void*);   // 0x0000000140C656A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB3720
void sub_0000000140EB3720(D2GameStrc* pArg1, UNIT* pArg2)
{
    short nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp", 217);
    switch (nLocal1)
    {
    case 709:
        pArg1->uberBossKilled_709 = 1;
        break;
    case 705:
        pArg1->uberBossKilled_705 = 1;
        break;
    case 704:
        pArg1->uberBossKilled_704 = 1;
        break;
    default:
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
        D2_ASSERT_TEXT(!"QuestPandemoniumFinale, hUnit not an Uber Boss", "!\"QuestPandemoniumFinale, hUnit not an Uber Boss\"");
    }
    if (pArg1->uberBossKilled_704 != 0 && pArg1->uberBossKilled_705 != 0 && pArg1->uberBossKilled_709 != 0)
    {
        UnitSetTickCount(pArg2, 0x20326D63);
        int nLocal2;
        void* pLocal3 = sub_0000000140C07240(pArg1, pArg2, 7, &nLocal2, nullptr, -1, 0);
        D2GAME_RechargeItem(pArg1, nullptr, pLocal3);
        UnitSetTickCount(pArg2, 0x20647473);
        int nLocal4 = pArg1->nNumClients;
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            sub_0000000140C07240(pArg1, pArg2, 2, &nLocal2, nullptr, -1, 0);
        }
    }
}
