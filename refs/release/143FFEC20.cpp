// Starting point from Iblis-2R, Release 0x140CC6B00 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"

unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210
struct Buffer_1405E7EA0;
void sub_00000001405E7EA0(Buffer_1405E7EA0* pBuffer, const void* pSource, unsigned long long nSize);
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct Event_140CC6B00
{
    unsigned long long nManager;
    unsigned long long nEvent;
    void* pData;
    bool bFlag;
};

struct Manager_140CC6B00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Send(Event_140CC6B00* pMessage);
};

struct UI
{
    char pad0[0xB8];
    bool pending;                           // 0xB8
};
extern UI* g_0000000141E076A8;

inline unsigned long long HashName(const char* pName)
{
    return sub_0000000140362210(pName + 1, (0xCBF29CE484222325ull ^ (unsigned char)*pName) * 0x100000001B3ull);
}

inline void Send(Event_140CC6B00* pMessage)
{
    auto pReceiver = reinterpret_cast<Manager_140CC6B00*>(g_0000000141E076A8);
    if (pReceiver)
        pReceiver->Send(pMessage);
    if (pMessage->pData)
        reinterpret_cast<IAllocator*>((char*)&g_0000000141998D18)->Free(pMessage->pData);
}

struct Message_140CC6B00
{
    unsigned long long nTarget;             // 0x00
    unsigned long long nEvent;              // 0x08
};
struct Widget;
void sub_0000000140605CA0(Widget* pThis, Message_140CC6B00* pMessage);
void sub_0000000140B8A1E0();

inline void Cancel_140CC6B00()
{
    sub_0000000140B8A1E0();
    if (g_0000000141E076A8)
        g_0000000141E076A8->pending = true;
}

// The account linking modal's message handler: cancel (or a controller action while nothing is pending) cancels the
// linking; a change of input method closes the modal; everything else goes to the widget handler.
// 0x0000000143FFEC20
void sub_0000000143FFEC20(Widget* pModal, Message_140CC6B00* pMessage)
{
    switch (pMessage->nTarget)
    {
    case 0xe65c7668783c470bull:
        if (pMessage->nEvent == sub_0000000140362210("ancel", 0xaf63fe4c86022652ull))
        {
            Cancel_140CC6B00();
            return;
        }
        break;
    case 0x4ae067c6248b6042ull:
        if (pMessage->nEvent == sub_0000000140362210("ontrollerActionBegin", 0xaf63fe4c86022652ull)
            && !(g_0000000141E076A8 && g_0000000141E076A8->pending))
        {
            Cancel_140CC6B00();
            return;
        }
        break;
    case 0x0de12ed29786f15bull:
        if (pMessage->nEvent == sub_0000000140362210("nputMethodChanged", 0xaf64044c86023084ull))
        {
            auto nAction = HashName("ClosePanel");
            auto nTarget = HashName("PanelManager");
            Event_140CC6B00 tEvent;
            tEvent.pData = nullptr;
            tEvent.bFlag = true;
            tEvent.nManager = nTarget;
            tEvent.nEvent = nAction;
            sub_00000001405E7EA0(reinterpret_cast<Buffer_1405E7EA0*>(&tEvent), "AccountLinkingModal", sizeof("AccountLinkingModal"));
            tEvent.bFlag = true;
            Send(&tEvent);
        }
        break;
    }
    sub_0000000140605CA0(pModal, pMessage);
}
