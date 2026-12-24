// Starting point from Iblis-2R, Release 0x140652D70 (another build of the same source): right about what the function does, not about Debug's exact form.
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210

struct Setting_0000000140093760;
Setting_0000000140093760* sub_000000014009A4B0();
int sub_0000000142A47E70(void* pSetting);   // 0x0000000142A47E70

struct D2UIPointStrc { int nX, nY; };
extern int g_0000000141DEBB30;

struct Widget_140652D70;
struct Focus_140652D70
{
    char aUnknown000[0x178];
    Widget_140652D70* pUnderMouse;          // 0x178
};
struct UI
{
    char aUnknown000[0xB8];
    bool pending;                           // 0x0B8
    char aUnknown0B9[0xD0 - 0xB9];
    Focus_140652D70* group;                 // 0x0D0
};
extern UI* g_0000000141E076A8;

struct Widget_140652D70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Contains(D2UIPointStrc tPoint);
};

struct Message_140652D70
{
    unsigned long long nTarget;             // 0x00
    unsigned long long nEvent;              // 0x08
    int* pKey;                              // 0x10
};
void* sub_00000001415E6740(void* pThis, unsigned long long* pTypeId);   // 0x00000001415E6740

// Input over this widget (clicks and wheel under the mouse, or a mapped key while the cursor is inside) marks the
// UI as needing an update, then the message goes on.
// 0x00000001416A0560
void sub_00000001416A0560(Widget_140652D70* pWidget, Message_140652D70* pMessage)
{
    if (pMessage->nTarget == sub_0000000140362210("nputMessage", 0xaf64044c86023084ull))
    {
        switch (pMessage->nEvent)
        {
        case 0x681c0f1f0a501eb1ull:
        case 0x02d5172cac7c938cull:
        case 0x603df8041fe5534dull:
        case 0x87a68230a588578dull:
        case 0xb9de53b4ad0a6606ull:
        case 0xbdf8daff2e44666full:
            if (g_0000000141E076A8->group->pUnderMouse == pWidget)
                g_0000000141E076A8->pending = true;
            break;
        case 0x4969a1819cf7201aull:
        {
            int nKey = *pMessage->pKey;
            bool bClose = nKey == 0x3b;
            bool bHandle = bClose;
            if (!bClose && sub_0000000142A47E70(sub_000000014009A4B0()))
                bHandle = (unsigned)(nKey - 0xe) <= 7 || (unsigned)(nKey - 0x2e) <= 7;
            D2UIPointStrc tPoint = (*(D2UIPointStrc*)&g_0000000141DEBB30);
            if (bHandle && pWidget->Contains(tPoint) && g_0000000141E076A8)
                g_0000000141E076A8->pending = true;
            break;
        }
        }
    }
    sub_00000001415E6740(pWidget, &pMessage->nTarget);
}
