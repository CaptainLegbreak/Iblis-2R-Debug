// The code of 0x000000014042C290 with other addresses and constants; the names are placeholders.
struct Tag_14042C7A0
{
};
struct Text_14042C7A0
{
    Text_14042C7A0(Tag_14042C7A0 tTag);     // 0x0000000140433550
    Text_14042C7A0(const Text_14042C7A0& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C7A0
{
    Setting_14042C7A0(const char* szName, Text_14042C7A0 tText);   // 0x00000001404448D0
    ~Setting_14042C7A0();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C7A0
Setting_14042C7A0& sub_000000014042C7A0()
{
    Tag_14042C7A0 tTag = {};
    static Setting_14042C7A0 s_tSetting("Resolution Scale", tTag);
    s_tSetting.SetStep(0x64);
    s_tSetting.SetRange(50, 0xC8);
    return s_tSetting;
}
