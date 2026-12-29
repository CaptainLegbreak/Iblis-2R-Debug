// Source/D2Client/UI/Widgets/ChronicleRewardsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Object_143EF0D60;
struct Panel_140C8F130;
struct Part_140C486C0;


struct Object_143EF0D60
{
    void* p00;                          // 0x00
    char _unk0x08[0x198];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Panel_140C8F130
{
    char pad0[0x1A0];
    Part_140C486C0* pFirst;    // 0x1A8
    Part_140C486C0* pSecond;   // 0x1B0
    Part_140C486C0* pThird;    // 0x1B8
};

extern char g_00000001489B6880[];   // 0x00000001489B6880


// 0x0000000143EF07C0
void sub_0000000143EF07C0(ChronicleRewardsPanel* pThis)
{
    sub_0000000143EDC4C0(pThis);
    pThis->m_uniquesRewardEntry = sub_0000000143EF0D20(pThis, (void*)"UniquesRewards");
    pThis->m_setsRewardEntry = sub_0000000143EF0D20(pThis, (void*)"SetsRewards");
    pThis->m_runewordsRewardEntry = sub_0000000143EF0D20(pThis, (void*)"RunewordsRewards");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_TEXT(pThis->m_uniquesRewardEntry, "m_uniquesRewardEntry", "Missing entry for uniques reward")
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
        || !BC_VERIFY_TEXT(pThis->m_setsRewardEntry, "m_setsRewardEntry", "Missing entry for sets reward")
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
        || !BC_VERIFY_TEXT(pThis->m_runewordsRewardEntry, "m_runewordsRewardEntry", "Missing entry for runewords reward"))
    {
        return;
    }
    void* playerUnit = UnitGetControl(UnitGetControlIndex());
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY(playerUnit))
    {
        return;
    }
    pThis->m_chronData = PlayerGetChronicleData((UNIT*)playerUnit);
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_TEXT(pThis->m_chronData, "m_chronData"))
    {
        return;
    }
    void* pLocal2 = pThis->m_uniquesRewardEntry;
    sub_0000000143EF1A90((Object_143EF1870*)pLocal2, pThis->m_chronData, 1);
    void* pLocal3 = pThis->m_setsRewardEntry;
    sub_0000000143EF1A90((Object_143EF1870*)pLocal3, pThis->m_chronData, 0);
    void* pLocal4 = pThis->m_runewordsRewardEntry;
    sub_0000000143EF1A90((Object_143EF1870*)pLocal4, pThis->m_chronData, 2);
}

// 0x0000000143EF0A60
void sub_0000000143EF0A60(ChronicleRewardsPanel* pThis)
{
    sub_0000000143EDCC00(pThis);
    sub_0000000143EF1870((Object_143EF1870*)((Part_140C486C0*)pThis->m_uniquesRewardEntry));
    sub_0000000143EF1870((Object_143EF1870*)((Part_140C486C0*)pThis->m_setsRewardEntry));
    sub_0000000143EF1870((Object_143EF1870*)((Part_140C486C0*)pThis->m_runewordsRewardEntry));
}

// 0x0000000143EF0D60
void* sub_0000000143EF0D60(ChronicleRewardsPanel* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489B6880;
    pThis->m_uniquesRewardEntry = 0;
    pThis->m_setsRewardEntry = 0;
    pThis->m_runewordsRewardEntry = 0;
    pThis->m_chronData = 0;
    return (Object_143EF0D60*)pThis;
}

