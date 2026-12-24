// Starting point from Iblis-Resurrected, ReleaseAssert 0x141484400 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143EF14C0  D2Client\src\UI\Widgets\ChronicleRewardsPanelEntry.cpp
// D2R-only (Chronicle): refreshes a rewards-panel entry. Asserts it has its Chronicle data (+0x560) and a real
// reward (+0x558, not 3); takes the reward's completion (0x1403D8870, 0..1), puts it on the progress bar (+0x568,
// (Release 14085A190) then its virtual +0x18), writes it as a percentage into the text (+0x570) through the localized
// "ChronicleEntryCompletePercent" format, and on the reward button (+0x588) shows the done/not done look
// (0x14086EFB0 / 0x14086EEC0) and whether the local player has the reward's state (0xDB, 0xDA, 0xDC).
// State switch and log as in the verified sibling 0x141484670; the string as in 0x14020DC50 and 0x14086DD50.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ChronicleDataStrc;
struct D2ButtonWidgetStrc;

extern "C" unsigned long long __cdecl strlen(const char* szString);
#pragma intrinsic(strlen)

struct DamageAllocator;

struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator* pAllocator, void* pBlock);   // +0x20
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

DamageAllocator* FOG_GetAllocator();   // 0x00000001436E8960

struct D2StringViewStrc
{
    const char* pData;                                 // +0x00
    unsigned long long nLength;                        // +0x08
};

struct LootFilterString
{
    char* pData;                                       // +0x00
    unsigned long long nLength;                        // +0x08
    unsigned long long nCapacity;                      // +0x10
    char aBuffer[16];                                  // +0x18

    LootFilterString()
    {
        pData = aBuffer;
        nLength = 0;
        nCapacity = 0x800000000000000F;
        pData[0] = '\0';
    }

    ~LootFilterString()
    {
        if (!(nCapacity & 0x8000000000000000))
        {
            char* pBlock = pData;
            DamageAllocator* pAllocator = FOG_GetAllocator();
            pAllocator->pVTable->pfFree(pAllocator, pBlock);
        }
    }

    void Format(const char* szFormat, ...);
};

struct D2TextWidgetStrc;

struct D2ProgressBarWidgetStrc
{
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void Refresh();                            // +0x18
};

struct ChronicleRewardsPanelEntry
{
    unsigned char pad0000[0x558];
    unsigned char nReward;                             // +0x558
    unsigned char pad0559[0x560 - 0x559];
    D2ChronicleDataStrc* pChronicle;                   // +0x560
    D2ProgressBarWidgetStrc* pProgressBar;             // +0x568
    D2TextWidgetStrc* pPercentText;                    // +0x570
    unsigned char pad0578[0x588 - 0x578];
    D2ButtonWidgetStrc* pPanel;                        // +0x588
};

int sub_0000000140367E00_GetLocalPlayerId();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0_GetPlayer(int nUnitId);   // 0x000000014039CEC0
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450
float sub_00000001403D8870(D2ChronicleDataStrc* pChronicle, unsigned char nReward);
void sub_000000014085A190(D2ProgressBarWidgetStrc* pBar, float fValue);
void sub_000000014086DD50(D2TextWidgetStrc* pWidget, const D2StringViewStrc* pText);
void sub_000000014086EFB0(D2ButtonWidgetStrc* pButton);
void sub_000000014086EEC0(D2ButtonWidgetStrc* pButton);
void sub_00000001415FBDC0(D2ButtonWidgetStrc* pButton, unsigned char nValue);   // 0x00000001415FBDC0

inline bool CHRONICLE_HasState(int nState)
{
    return STATES_CheckState(sub_000000014039CEC0_GetPlayer(sub_0000000140367E00_GetLocalPlayerId()), nState) != 0;
}

// D2RLoader redirected this call to D2RCore (0x143E2B736); the original callee is unknown, so it has no marker.
const char* sub_0000000143E2B736_Unknown(const D2StringViewStrc* pKey);

// 0x0000000143EF14C0
void sub_0000000143EF14C0_Refresh(ChronicleRewardsPanelEntry* pEntry)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT(m_chronData && m_chronicleRewardType != ChronicleEntryType::ENTRY_TYPE_INVALID);
    if (!pEntry->pChronicle || pEntry->nReward == 3)
    {
        return;
    }

    const float fProgress = sub_00000001403D8870(pEntry->pChronicle, pEntry->nReward);
    if (pEntry->pProgressBar)
    {
        sub_000000014085A190(pEntry->pProgressBar, fProgress);
        pEntry->pProgressBar->Refresh();
    }

    if (pEntry->pPercentText)
    {
        LootFilterString tText;
        D2StringViewStrc tKey = { "ChronicleEntryCompletePercent", 29 };
        tText.Format(sub_0000000143E2B736_Unknown(&tKey), static_cast<int>(fProgress * 100.0f));

        tKey.pData = tText.pData;
        tKey.nLength = *tKey.pData ? strlen(tKey.pData) : 0;
        sub_000000014086DD50(pEntry->pPercentText, &tKey);
    }

    if (pEntry->pPanel)
    {
        if (static_cast<int>(fProgress))
        {
            sub_000000014086EFB0(pEntry->pPanel);
        }
        else
        {
            sub_000000014086EEC0(pEntry->pPanel);
        }

        switch (pEntry->nReward)
        {
        case 0:
        {
            D2ButtonWidgetStrc* pButton = pEntry->pPanel;
            sub_00000001415FBDC0(pButton, CHRONICLE_HasState(0xDB));
        }
            break;
        case 1:
        {
            D2ButtonWidgetStrc* pButton = pEntry->pPanel;
            sub_00000001415FBDC0(pButton, CHRONICLE_HasState(0xDA));
        }
            break;
        case 2:
        {
            D2ButtonWidgetStrc* pButton = pEntry->pPanel;
            sub_00000001415FBDC0(pButton, CHRONICLE_HasState(0xDC));
        }
            break;
        default:
            sub_00000001437D6450_Log("\"Chronicle\"", 3, __FILE__, __LINE__, "Attempted to activate a reward of value %d", pEntry->nReward);
            break;
        }
    }
}
