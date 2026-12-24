// Starting point from Iblis-2R, Release 0x1404824E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
#include <string.h>
// The main menu's messages: input, moving between its screens, the message of the day, and taking a character.
// FNV-1a over a string, one character a step (the compiler folds the first step into the seed at each call).
// 0x0000000140362210
inline unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash)
{
    return *pString ? sub_0000000140362210(pString + 1, (nHash ^ (unsigned char)*pString) * 0x100000001B3ull) : nHash;
}
inline unsigned long long HashName(const char* szName)
{
    return sub_0000000140362210(szName, 0xCBF29CE484222325ull);
}
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1400357E0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char aBuffer[16];                       // 0x18

    __forceinline String_1400357E0()
    {
        nSize = 0;
        pData = aBuffer;
        nCapacity = 0xF;
        bNotOwned = 1;
        pData[0] = '\0';
    }
    __forceinline String_1400357E0(const char* szText);
    __forceinline String_1400357E0(const char* pText, unsigned long long nLength);
    __forceinline ~String_1400357E0()
    {
        if (!bNotOwned)
        {
            char* pOld = pData;
            sub_00000001436E8960()->Free(pOld);
        }
    }
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
void* sub_00000001404109E0(void* pThis, const char* szFormat, ...);   // 0x00000001404109E0
__forceinline String_1400357E0::String_1400357E0(const char* szText)
{
    sub_00000001403353E0(this, szText, *szText ? strlen(szText) : 0);
}
__forceinline String_1400357E0::String_1400357E0(const char* pText, unsigned long long nLength)
{
    sub_00000001403353E0(this, pText, nLength);
}
struct StringView
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};
const char* sub_0000000140F44630(const StringView* pName);   // 0x0000000140F44630
inline const char* Localize(const StringView& tKey)
{
    return sub_0000000140F44630(&tKey);
}
struct Event_1404824E0
{
    unsigned long long nTarget;             // 0x00
    unsigned long long nEvent;              // 0x08
    const char* pData;                      // 0x10
    bool bOwned;                            // 0x18

    const char* GetText() const { return pData && bOwned ? pData : nullptr; }
};
struct Menu_1404824E0;
void sub_0000000140F70030(Menu_1404824E0* pMenu, Event_1404824E0* pEvent);   // 0x0000000140F70030
void sub_00000001404826E0(Menu_1404824E0* pMenu, Event_1404824E0* pEvent);
void sub_0000000140F6FAD0(Menu_1404824E0* pMenu, Event_1404824E0* pEvent);   // 0x0000000140F6FAD0
void sub_0000000140487930();
void sub_0000000144016FE0();   // 0x0000000144016FE0
struct Text_140487C90;
void sub_0000000140487C90(void* pUnused, const Text_140487C90* pText);
struct StringView_1401A9400;
struct MainMenu_140487DE0
{
    void SetMotdTitle(const StringView_1401A9400& tTitle);
};
struct Context_140487070
{
    void Use(int nArg);
};
extern "C" int __cdecl atoi(const char* szText);
struct Widget;
void sub_00000001415B04B0(Widget* panel, void* event);   // 0x00000001415B04B0

// 0x0000000140F6CD60
void sub_0000000140F6CD60(Menu_1404824E0* pMenu, Event_1404824E0* pEvent)
{
    switch (pEvent->nTarget)
    {
    case 0x4AE067C6248B6042ULL:             // "InputMessage"
        sub_00000001404826E0(pMenu, pEvent);
        return;
    case 0x50AA4E1E5C7039F3ULL:             // "MainMenuHD"
        sub_0000000140F70030(pMenu, pEvent);
        return;
    case 0x598177B50745BA0BULL:             // "FrontEndNavigation"
        sub_0000000140F6FAD0(pMenu, pEvent);
        return;
    case 0x0DE12ED29786F15BULL:             // "SystemMessage"
        if (pEvent->nEvent == 0x7462A9D35ED5D3FFULL)   // "GameUpdateRequired"
        {
            sub_0000000140487930();
            sub_0000000144016FE0();
        }
        return;
    case 0xD106C9EABF113DA5ULL:             // "NotificationMessage"
        switch (pEvent->nEvent)
        {
        case 0xCB430A6C42D94215ULL:         // "UpdateMessageOfTheDay"
        {
            String_1400357E0 tText(pEvent->GetText());
            sub_0000000140487C90(pMenu, reinterpret_cast<const Text_140487C90*>(&tText));
            break;
        }
        case 0x0068FDB5DC7B4299ULL:         // "UpdateMessageOfTheDayTitle"
        {
            String_1400357E0 tTitle(pEvent->GetText());
            reinterpret_cast<MainMenu_140487DE0*>(pMenu)->SetMotdTitle(reinterpret_cast<const StringView_1401A9400&>(tTitle));
            break;
        }
        }
        return;
    case 0x806B5E5C05ADF4D8ULL:             // "CharacterSelect"
        if (pEvent->nEvent == HashName("LoadCharacter"))
            reinterpret_cast<Context_140487070*>(pMenu)->Use(atoi(pEvent->pData));
        break;
    }
    sub_00000001415B04B0(reinterpret_cast<Widget*>(pMenu), pEvent);
}
