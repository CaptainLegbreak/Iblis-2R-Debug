// The code of 0x000000014042C880 with other addresses and constants; the names are placeholders.
struct Tag_14042DDC0
{
};
struct Text_14042DDC0
{
    Text_14042DDC0(Tag_14042DDC0 tTag);     // 0x0000000140434250
    Text_14042DDC0(const Text_14042DDC0& tOther);
    void* _unk0x00[6];
};
struct Setting_14042DDC0
{
    Setting_14042DDC0(const char* szName, Text_14042DDC0 tText);   // 0x00000001404448D0
    ~Setting_14042DDC0();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042DDC0
Setting_14042DDC0& sub_000000014042DDC0()
{
    Tag_14042DDC0 tTag = {};
    static Setting_14042DDC0 s_tSetting("Vfx Lighting Quality", tTag);
    s_tSetting.SetStep(2);
    s_tSetting.SetRange(0, 3);
    return s_tSetting;
}
