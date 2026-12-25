// The code of 0x000000014042C880 with other addresses and constants; the names are placeholders.
struct Tag_14042CB30
{
};
struct Text_14042CB30
{
    Text_14042CB30(Tag_14042CB30 tTag);     // 0x0000000140432340
    Text_14042CB30(const Text_14042CB30& tOther);
    void* _unk0x00[6];
};
struct Setting_14042CB30
{
    Setting_14042CB30(const char* szName, Text_14042CB30 tText);   // 0x00000001404448D0
    ~Setting_14042CB30();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042CB30
Setting_14042CB30& sub_000000014042CB30()
{
    Tag_14042CB30 tTag = {};
    static Setting_14042CB30 s_tSetting("Light Quality", tTag);
    s_tSetting.SetStep(2);
    s_tSetting.SetRange(0, 2);
    return s_tSetting;
}
