// The names without a source are placeholders.
struct Tag_14042C290
{
};
struct Text_14042C290
{
    Text_14042C290(Tag_14042C290 tTag);     // 0x0000000140432950
    Text_14042C290(const Text_14042C290& tOther);
    void* _unk0x00[6];
};
struct Setting_14042C290
{
    Setting_14042C290(const char* szName, Text_14042C290 tText);   // 0x00000001404448D0
    ~Setting_14042C290();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042C290
Setting_14042C290& sub_000000014042C290()
{
    Tag_14042C290 tTag = {};
    static Setting_14042C290 s_tSetting("GammaHD", tTag);
    s_tSetting.SetStep(2400);
    s_tSetting.SetRange(1600, 3200);
    return s_tSetting;
}
