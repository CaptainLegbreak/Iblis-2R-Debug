// Starting point from Iblis-2R, Release 0x1412F4E90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Starts the UPnP timeout: asks the settings object for "Upnp.Timeout", then arms the timer at +0x18.
struct Settings1412F4E90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Get(void* pKey, int nType, void* pDefault, const char* szName);   // 0x28
};

struct Host1412F4E90
{
    char unk0x000[0x210];
    Settings1412F4E90 settings;   // 0x210
};

void sub_00000001452559F0(void* pTimer, int nFlags, unsigned short nPort, void* pAddress, void* pCallback); // 0x00000001452559F0

struct Upnp1412F4E90
{
    char unk0x00[0x08];
    Host1412F4E90* pHost;     // 0x08
    void* pKey;               // 0x10
    char aTimer[0x40];        // 0x18
    unsigned short nPort;     // 0x58
    char unk0x5A[0x06];
    char aAddress[0x10];      // 0x60
    char aCallback[0x10];     // 0x70
};

// 0x0000000145253F20
void sub_0000000145253F20(Upnp1412F4E90* pThis)
{
    pThis->pHost->settings.Get(pThis->pKey, 3, "\tFailed. UPNP Timed-out.", "Upnp.Timeout");
    sub_00000001452559F0(pThis->aTimer, 0, pThis->nPort, pThis->aAddress, pThis->aCallback);
}
