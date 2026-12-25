struct Tag_140451B30
{
};
struct Text_140451B30
{
    Text_140451B30(Tag_140451B30 tTag);     // 0x0000000140456DD0
    Text_140451B30(const Text_140451B30& tOther);
    void* _unk0x00[6];
};
struct Setting_140451B30
{
    Setting_140451B30(const char* szName, Text_140451B30 tText);   // 0x00000001404448D0
    ~Setting_140451B30();                   // 0x00000001404462C0
    void* _unk0x00[53];
};

// 0x0000000140451B30
Setting_140451B30& sub_0000000140451B30()
{
    Tag_140451B30 tTag = {};
    static Setting_140451B30 s_tSetting("Low Vision Mode", tTag);
    return s_tSetting;
}
