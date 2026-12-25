struct Tag_140451A50
{
    unsigned char n00;
};
struct Text_140451A50
{
    Text_140451A50(Tag_140451A50 tTag);     // 0x0000000140457AD0
    Text_140451A50(const Text_140451A50& tOther);
    void* _unk0x00[6];
};
struct Setting_140451A50
{
    Setting_140451A50(const char* szName, Text_140451A50 tText);   // 0x00000001404448D0
    ~Setting_140451A50();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

bool sub_0000000140336690();   // 0x0000000140336690

// 0x0000000140451A50
Setting_140451A50& sub_0000000140451A50()
{
    static Setting_140451A50 s_tSetting("Combat Feedback", Tag_140451A50{ 0 });
    s_tSetting.SetStep(sub_0000000140336690());
    s_tSetting.SetRange(0, 1);
    return s_tSetting;
}
