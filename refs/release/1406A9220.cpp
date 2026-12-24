// Starting point from Iblis-2R, Release 0x14015C490 (another build of the same source): right about what the function does, not about Debug's exact form.
// Closes the friends list panel and clears the panel state behind it.

// 0x0000000140362210
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash)
{
    return *pString ? sub_0000000140362210(pString + 1, (nHash ^ (unsigned char)*pString) * 0x100000001B3ull) : nHash;
}

struct Heap_14015C490
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct D2UiEvent_14015C490
{
    unsigned long long nTarget;
    unsigned long long nAction;
    void* pData = nullptr;
    bool bEnabled = true;

    D2UiEvent_14015C490(unsigned long long nTargetName, unsigned long long nActionName)
    {
        nTarget = nTargetName;
        nAction = nActionName;
    }

    ~D2UiEvent_14015C490()
    {
        if (pData)
            reinterpret_cast<Heap_14015C490*>((char*)&g_0000000141998D18)->Free(pData);
    }
};

// The verified unit takes the buffer; the event keeps it at the same place.
struct Buffer_1405E7EA0;
void sub_00000001405E7EA0(Buffer_1405E7EA0* pBuffer, const void* pSource, unsigned long long nSize);

struct UiManager_14015C490
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Send(D2UiEvent_14015C490* pEvent);
};

struct UI;
extern UI* g_0000000141E076A8;
extern void* g_0000000141E076B0;

void sub_0000000140090750(int, int);
void sub_00000001400DCEF0(void*, unsigned long long, bool*);
void sub_00000001406A6090(int);   // 0x00000001406A6090
void sub_000000014015F090();

// 0x00000001406A9220
void sub_00000001406A9220()
{
    {
        const unsigned long long nAction = sub_0000000140362210("ClosePanel", 0xCBF29CE484222325ull);
        const unsigned long long nTarget = sub_0000000140362210("PanelManager", 0xCBF29CE484222325ull);
        D2UiEvent_14015C490 tEvent(nTarget, nAction);
        sub_00000001405E7EA0(reinterpret_cast<Buffer_1405E7EA0*>(&tEvent), "FriendsListPanel", sizeof("FriendsListPanel"));
        tEvent.bEnabled = true;
        UiManager_14015C490* pManager = reinterpret_cast<UiManager_14015C490*>(g_0000000141E076A8);
        if (pManager)
            pManager->Send(&tEvent);
    }
    sub_0000000140090750(0x16, 0);
    {
        bool bVisible = false;
        sub_00000001400DCEF0(g_0000000141E076B0, 0x92290AB1A63553B9ull, &bVisible);
    }
    sub_00000001406A6090(0);
    sub_000000014015F090();
}
