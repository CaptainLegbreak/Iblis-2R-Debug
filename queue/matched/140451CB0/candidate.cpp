// The code of 0x000000014042C880 with other addresses and constants; the names are placeholders.
struct Tag_140451CB0
{
};
struct Text_140451CB0
{
    Text_140451CB0(Tag_140451CB0 tTag);     // 0x00000001404579D0
    Text_140451CB0(const Text_140451CB0& tOther);
    void* _unk0x00[6];
};
struct Setting_140451CB0
{
    Setting_140451CB0(const char* szName, Text_140451CB0 tText);   // 0x00000001404448D0
    ~Setting_140451CB0();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x0000000140451CB0
Setting_140451CB0& sub_0000000140451CB0()
{
    Tag_140451CB0 tTag = {};
    static Setting_140451CB0 s_tSetting("Color Blind Strength", tTag);
    s_tSetting.SetStep(0x64);
    s_tSetting.SetRange(0, 100);
    return s_tSetting;
}
