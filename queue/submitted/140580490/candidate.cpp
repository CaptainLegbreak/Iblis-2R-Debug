struct Text_140580490
{
    Text_140580490(unsigned char nValue);     // 0x0000000140581EC0
    Text_140580490(const Text_140580490& tOther);
    void* _unk0x00[5];
};
struct Setting_140580490
{
    Setting_140580490(const char* szName, Text_140580490 tText);   // 0x00000001404448D0
    ~Setting_140580490();                   // 0x00000001404462C0
    void* _unk0x00[53];
};

extern unsigned char g_0000000149DCDBE4;   // 0x0000000149DCDBE4

// 0x0000000140580490
Setting_140580490& sub_0000000140580490()
{
    static Setting_140580490 s_tSetting("Advanced Audio Preset", g_0000000149DCDBE4);
    return s_tSetting;
}
