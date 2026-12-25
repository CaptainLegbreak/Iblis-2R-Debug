struct Tag_14042D060
{
    unsigned char n00;
};
struct Text_14042D060
{
    Text_14042D060(Tag_14042D060 tTag);     // 0x0000000140432550
    Text_14042D060(const Text_14042D060& tOther);
    void* _unk0x00[6];
};
struct Setting_14042D060
{
    Setting_14042D060(const char* szName, Text_14042D060 tText);   // 0x00000001404448D0
    ~Setting_14042D060();                   // 0x00000001404462C0
    void* _unk0x00[53];
};

// 0x000000014042D060
Setting_14042D060& sub_000000014042D060()
{
    static Setting_14042D060 s_tSetting("Confine Cursor", Tag_14042D060{ 0 });
    return s_tSetting;
}
