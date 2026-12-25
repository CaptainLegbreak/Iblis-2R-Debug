// The code of 0x000000014042C290 with other addresses and constants; the names are placeholders.
struct Tag_14042C530
{
};
struct Text_14042C530
{
    Text_14042C530(Tag_14042C530 tTag);     // 0x0000000140434150
    Text_14042C530(const Text_14042C530& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C530
{
    Setting_14042C530(const char* szName, Text_14042C530 tText);   // 0x00000001404448D0
    ~Setting_14042C530();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C530
Setting_14042C530& sub_000000014042C530()
{
    Tag_14042C530 tTag = {};
    static Setting_14042C530 s_tSetting("HDRContrast", tTag);
    s_tSetting.SetStep(0xC8);
    s_tSetting.SetRange(1, 0x3E8);
    return s_tSetting;
}
