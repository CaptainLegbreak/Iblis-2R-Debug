struct Tag_1404526C0
{
    unsigned char n00;
};
struct Text_1404526C0
{
    Text_1404526C0(Tag_1404526C0 tTag);     // 0x0000000140457BD0
    Text_1404526C0(const Text_1404526C0& tOther);
    void* _unk0x00[6];
};
struct Setting_1404526C0
{
    Setting_1404526C0(const char* szName, Text_1404526C0 tText);   // 0x00000001404448D0
    ~Setting_1404526C0();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

bool sub_0000000140336790();   // 0x0000000140336790

// 0x00000001404526C0
Setting_1404526C0& sub_00000001404526C0()
{
    static Setting_1404526C0 s_tSetting("Show HP Text", Tag_1404526C0{ 0 });
    s_tSetting.SetStep(sub_0000000140336790() ? true : false);
    s_tSetting.SetRange(0, 1);
    return s_tSetting;
}
