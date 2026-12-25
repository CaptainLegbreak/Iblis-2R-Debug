struct Tag_14042DC30
{
};
struct Text_14042DC30
{
    Text_14042DC30(Tag_14042DC30 tTag);     // 0x0000000140432850
    Text_14042DC30(const Text_14042DC30& tOther);
    void* _unk0x00[6];
};
struct Setting_14042DC30
{
    Setting_14042DC30(const char* szName, Text_14042DC30 tText);   // 0x00000001404448D0
    ~Setting_14042DC30();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void* _unk0x00[53];
};

// 0x000000014042DC30
Setting_14042DC30& sub_000000014042DC30()
{
    Tag_14042DC30 tTag = {};
    static Setting_14042DC30 s_tSetting("Dynamic Resolution Scaling", tTag);
    s_tSetting.SetStep(0);
    return s_tSetting;
}
