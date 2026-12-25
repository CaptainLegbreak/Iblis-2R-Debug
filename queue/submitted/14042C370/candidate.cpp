// The code of 0x000000014042C290 with other addresses and constants; the names are placeholders.
struct Tag_14042C370
{
};
struct Text_14042C370
{
    Text_14042C370(Tag_14042C370 tTag);     // 0x0000000140434650
    Text_14042C370(const Text_14042C370& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C370
{
    Setting_14042C370(const char* szName, Text_14042C370 tText);   // 0x00000001404448D0
    ~Setting_14042C370();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C370
Setting_14042C370& sub_000000014042C370()
{
    Tag_14042C370 tTag = {};
    static Setting_14042C370 s_tSetting("PaperWhiteNits", tTag);
    s_tSetting.SetStep(0xC8);
    s_tSetting.SetRange(0x50, 0x3E8);
    return s_tSetting;
}
