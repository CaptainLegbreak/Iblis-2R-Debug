struct Tag_14042D110
{
    unsigned char n00;
};
struct Text_14042D110
{
    Text_14042D110(Tag_14042D110 tTag);     // 0x0000000140431F40
    Text_14042D110(const Text_14042D110& tOther);
    void* _unk0x00[6];
};
struct Setting_14042D110
{
    Setting_14042D110(const char* szName, Text_14042D110 tText);   // 0x00000001404448D0
    ~Setting_14042D110();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void* _unk0x00[53];
};

// 0x000000014042D110
Setting_14042D110& sub_000000014042D110()
{
    static Setting_14042D110 s_tSetting("Graphic Presets", Tag_14042D110{ 0 });
    s_tSetting.SetStep(2);
    return s_tSetting;
}
