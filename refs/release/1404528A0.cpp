// Starting point from Iblis-Resurrected, ReleaseAssert 0x1400E02B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001404528A0  (D2R-only)
// The "Auto Gold Enabled" setting: a function-local static setting object, constructed once from its name and a
// blz::function callback built by hand in its storage (as in 0x14030B900), then given its default and registered on
// every call. The callback is passed by address because the constructor takes it by value.
using Size = unsigned long long;

struct D2SettingCallback
{
    union
    {
        void* aInlineData[5];
        unsigned long long nTaggedObject;
    };
};

void* sub_00000001400DC1F0(D2SettingCallback* pCallback, Size nSize, Size nAlign, bool bInline);
extern const void* const g_0000000141CC4EE0[];
extern "C" unsigned long _tls_index;   // 0x000000014B0EAFB8

struct D2BoolSetting
{
    D2BoolSetting(const char* szName, D2SettingCallback* pCallback);
    ~D2BoolSetting();

    unsigned char aData[0x168];
};

void sub_0000000142A47C40(D2BoolSetting* pSetting, int bDefault);   // 0x0000000142A47C40
void sub_0000000140D2ED90(D2BoolSetting* pSetting, int nArg, int bArg);

static __forceinline D2SettingCallback* BuildSettingCallback(D2SettingCallback* pCallback)
{
    pCallback->nTaggedObject = 1;
    void** pFunctor = static_cast<void**>(sub_00000001400DC1F0(pCallback, 8, 8, true));
    pFunctor[0] = const_cast<void**>(g_0000000141CC4EE0);
    return pCallback;
}

// 0x00000001404528A0
D2BoolSetting* sub_00000001404528A0()
{
    D2SettingCallback tCallback;
    static D2BoolSetting tSetting("Auto Gold Enabled", BuildSettingCallback(&tCallback));
    sub_0000000142A47C40(&tSetting, 1);
    sub_0000000140D2ED90(&tSetting, 0, 1);
    return &tSetting;
}
