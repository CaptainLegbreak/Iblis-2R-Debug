// The code of 0x000000014042C290 with other addresses and constants; the names are placeholders.
struct Tag_14042C450
{
};
struct Text_14042C450
{
    Text_14042C450(Tag_14042C450 tTag);     // 0x0000000140433850
    Text_14042C450(const Text_14042C450& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C450
{
    Setting_14042C450(const char* szName, Text_14042C450 tText);   // 0x00000001404448D0
    ~Setting_14042C450();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C450
Setting_14042C450& sub_000000014042C450()
{
    Tag_14042C450 tTag = {};
    static Setting_14042C450 s_tSetting("MaxLuminance", tTag);
    s_tSetting.SetStep(0x258);
    s_tSetting.SetRange(0x190, 0x2710);
    return s_tSetting;
}
