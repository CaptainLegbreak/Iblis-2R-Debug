// Starting point from Iblis-2R, Release 0x140CC6280 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StringView_1401A9400
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};
void* sub_0000000140F44630(const StringView_1401A9400* pName);   // 0x0000000140F44630

class Heap {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void free(void* p);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

struct MessageOptions_140CC7CC0
{
    unsigned long long n00;                 // 0x00
    unsigned long long n08;                 // 0x08
    void* pBuffer;                          // 0x10
    bool bFlag;                             // 0x18

    MessageOptions_140CC7CC0() : n00(0), n08(0), pBuffer(nullptr), bFlag(true) {}
    ~MessageOptions_140CC7CC0()
    {
        if (pBuffer)
            ((Heap*)((char*)&g_0000000141998D18))->free(pBuffer);
    }
};
void sub_0000000141590370(const char* pszText, void* pButton, MessageOptions_140CC7CC0* pOptions);   // 0x0000000141590370

__forceinline void ShowMessage_140CC6280(const StringView_1401A9400& tText)
{
    MessageOptions_140CC7CC0 tOptions;
    StringView_1401A9400 tKey = { "strOk", 5 };
    void* const pButton = sub_0000000140F44630(&tKey);
    tKey = tText;
    const char* const pszText = (const char*)sub_0000000140F44630(&tKey);
    sub_0000000141590370(pszText, pButton, &tOptions);
}

struct Registry_140B8B7B0;
Registry_140B8B7B0* sub_000000014168C990();   // 0x000000014168C990
bool sub_0000000140BA7B60(void* pThis, int nState);
struct Account_140CC8870
{
    unsigned char bOnline : 1;              // 0x00
    char unk0x01[0xA7];
};
extern Account_140CC8870 g_0000000141D3AA00[4];
extern int g_PlayerIndex;

struct NameResult_140CC6280
{
    char pad000[8];
    unsigned char nKind;                    // 0x008
    char pad009[0x428 - 9];
    bool bHandled;                          // 0x428
    bool bInvalid;                          // 0x429
};

// The result as it is handed over: a one-member handle by value. A plain pointer gives one other register.
struct ResultRef_140CC6280
{
    const NameResult_140CC6280* p;
};

// Shows the message for a failed online request while the player waits in that state: an internal error, a name with
// characters that aren't allowed, or a network error.
// 0x000000014400BBA0
void sub_000000014400BBA0(ResultRef_140CC6280 tResult)
{
    const NameResult_140CC6280* const pResult = tResult.p;
    if (!sub_0000000140BA7B60((char*)sub_000000014168C990() + 0x544FC0, 1))
        return;
    if (!g_0000000141D3AA00[(unsigned int)g_PlayerIndex].bOnline)
        return;
    if (pResult->nKind == 2)
        ShowMessage_140CC6280({ "OnlineInternalError", 0x13 });
    else if (pResult->nKind == 1)
    {
        if (pResult->bInvalid)
            ShowMessage_140CC6280({ "OnlineInvalidCharacterName", 0x1A });
        else if (!pResult->bHandled)
            ShowMessage_140CC6280({ "OnlineNetworkError", 0x12 });
    }
}
