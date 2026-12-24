// Starting point from Iblis-2R, Release 0x140C47EE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"

unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210
struct Buffer_1405E7EA0;
void sub_00000001405E7EA0(Buffer_1405E7EA0* pBuffer, const void* pSource, unsigned long long nSize);
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct Event_140C47EE0
{
    unsigned long long nManager;
    unsigned long long nEvent;
    void* pData;
    bool bFlag;
};

struct Manager_140C47EE0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Send(Event_140C47EE0* pMessage);
};

struct UI;
extern UI* g_0000000141E076A8;

inline unsigned long long HashName(const char* pName)
{
    return sub_0000000140362210(pName + 1, (0xCBF29CE484222325ull ^ (unsigned char)*pName) * 0x100000001B3ull);
}

inline void Send(Event_140C47EE0* pMessage)
{
    auto pReceiver = reinterpret_cast<Manager_140C47EE0*>(g_0000000141E076A8);
    if (pReceiver)
        pReceiver->Send(pMessage);
    if (pMessage->pData)
        reinterpret_cast<IAllocator*>((char*)&g_0000000141998D18)->Free(pMessage->pData);
}

struct EnumType_0000000140122310
{
    void* pVtbl;                                // 0x00
    void* p08;                                  // 0x08
    EnumType_0000000140122310* pBase;           // 0x10
};
EnumType_0000000140122310* sub_000000014161B7C0();   // 0x000000014161B7C0
EnumType_0000000140122310* sub_00000001416982D0();   // 0x00000001416982D0

struct Widget
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual EnumType_0000000140122310* GetType();
};
Widget* UI_FindDescendantByName(Widget* root, const char* name);   // 0x00000001415B17F0

struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140451BE0();   // 0x0000000140451BE0
Setting_0000000140093760* sub_0000000140451CB0();   // 0x0000000140451CB0
void sub_00000001407B3040(void* pObject, int nInput);
void sub_000000014161B270(Widget* pTabs, int nIndex);   // 0x000000014161B270
void sub_0000000140646BB0(Widget* pThis, int nValue, bool bManual, bool bNotify);

inline bool IsA(Widget* pWidget, EnumType_0000000140122310* pWanted)
{
    for (EnumType_0000000140122310* pType = pWidget->GetType(); pType; pType = pType->pBase)
    {
        if (pType == pWanted)
            return true;
    }
    return false;
}

struct ColorBlindPanel_140C47EE0 : Widget
{
    char unk0x008[0x1E0 - 0x8];
    int nMode;                              // 0x1E8
    int nStrength;                          // 0x1EC
};

// Applies the chosen color blind mode and strength to the settings and to their controls, then unloads the
// calibration panel.
// 0x0000000143F42DE0
void sub_0000000143F42DE0(ColorBlindPanel_140C47EE0* pPanel)
{
    sub_00000001407B3040(sub_0000000140451BE0(), pPanel->nMode);
    Widget* pMode = UI_FindDescendantByName(pPanel, "ColorBlindMode");
    if (pMode)
    {
        EnumType_0000000140122310* pWanted = sub_000000014161B7C0();
        if (IsA(pMode, pWanted))
            sub_000000014161B270(pMode, pPanel->nMode);
    }
    sub_00000001407B3040(sub_0000000140451CB0(), pPanel->nStrength);
    Widget* pStrength = UI_FindDescendantByName(pPanel, "ColorBlindStrength");
    if (pStrength)
    {
        EnumType_0000000140122310* pWanted = sub_00000001416982D0();
        if (IsA(pStrength, pWanted))
            sub_0000000140646BB0(pStrength, pPanel->nStrength, true, true);
    }
    auto nAction = HashName("UnloadPanel");
    auto nTarget = HashName("PanelManager");
    Event_140C47EE0 tEvent;
    tEvent.pData = nullptr;
    tEvent.bFlag = true;
    tEvent.nManager = nTarget;
    tEvent.nEvent = nAction;
    sub_00000001405E7EA0(reinterpret_cast<Buffer_1405E7EA0*>(&tEvent), "ColorBlindCalibrationPanel", sizeof("ColorBlindCalibrationPanel"));
    tEvent.bFlag = true;
    Send(&tEvent);
}
