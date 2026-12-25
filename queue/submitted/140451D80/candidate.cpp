struct Tag_140451D80
{
    unsigned char n00;
};
struct Text_140451D80
{
    Text_140451D80(Tag_140451D80 tTag);     // 0x00000001404572D0
    Text_140451D80(const Text_140451D80& tOther);
    void* _unk0x00[6];
};
struct Setting_140451D80
{
    Setting_140451D80(const char* szName, Text_140451D80 tText);   // 0x00000001404448D0
    ~Setting_140451D80();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void* _unk0x00[53];
};

// 0x0000000140451D80
Setting_140451D80& sub_0000000140451D80()
{
    static Setting_140451D80 s_tSetting("Subtitles", Tag_140451D80{ 0 });
    s_tSetting.SetStep(1);
    return s_tSetting;
}
