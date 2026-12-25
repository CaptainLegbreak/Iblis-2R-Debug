struct Tag_14042CD70
{
};
struct Text_14042CD70
{
    Text_14042CD70(Tag_14042CD70 tTag);     // 0x0000000140433750
    Text_14042CD70(const Text_14042CD70& tOther);
    void* _unk0x00[6];
};
struct Setting_14042CD70
{
    Setting_14042CD70(const char* szName, Text_14042CD70 tText);   // 0x00000001404448D0
    ~Setting_14042CD70();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void* _unk0x00[53];
};

// 0x000000014042CD70
Setting_14042CD70& sub_000000014042CD70()
{
    Tag_14042CD70 tTag = {};
    static Setting_14042CD70 s_tSetting("VSync", tTag);
    s_tSetting.SetStep(1);
    return s_tSetting;
}
