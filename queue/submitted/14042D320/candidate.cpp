// The code of 0x000000014042C880 with other addresses and constants; the names are placeholders.
struct Tag_14042D320
{
};
struct Text_14042D320
{
    Text_14042D320(Tag_14042D320 tTag);     // 0x0000000140433D50
    Text_14042D320(const Text_14042D320& tOther);
    void* _unk0x00[6];
};
struct Setting_14042D320
{
    Setting_14042D320(const char* szName, Text_14042D320 tText);   // 0x00000001404448D0
    ~Setting_14042D320();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
    void* _unk0x00[53];
};

// 0x000000014042D320
Setting_14042D320& sub_000000014042D320()
{
    Tag_14042D320 tTag = {};
    static Setting_14042D320 s_tSetting("Texture Anisotropy", tTag);
    s_tSetting.SetStep(1);
    s_tSetting.SetRange(0, 4);
    return s_tSetting;
}
