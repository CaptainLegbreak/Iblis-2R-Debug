// The names without a source are placeholders.
struct Tag_14042C880
{
};
struct Text_14042C880
{
    Text_14042C880(Tag_14042C880 tTag);     // 0x0000000140433F50
    Text_14042C880(const Text_14042C880& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C880
{
    Setting_14042C880(const char* szName, Text_14042C880 tText);   // 0x00000001404448D0
    ~Setting_14042C880();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C880
Setting_14042C880& sub_000000014042C880()
{
    Tag_14042C880 tTag = {};
    static Setting_14042C880 s_tSetting("Sharpening", tTag);
    s_tSetting.SetStep(6);
    s_tSetting.SetRange(0, 100);
    return s_tSetting;
}
