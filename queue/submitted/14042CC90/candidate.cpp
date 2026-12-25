struct Tag_14042CC90
{
};
struct Text_14042CC90
{
    Text_14042CC90(Tag_14042CC90 tTag);     // 0x0000000140434C50
    Text_14042CC90(const Text_14042CC90& tOther);
    void* _unk0x00[5];
};
struct Setting_14042CC90
{
    Setting_14042CC90(const char* szName, Text_14042CC90 tText);   // 0x00000001404448D0
    ~Setting_14042CC90();                   // 0x00000001404462C0
    void* _unk0x00[53];
};
struct Object_140431790
{
    void* _unk0x00[6];
};

void* sub_0000000140431790(void* pArg1, void* pArg2);   // 0x0000000140431790
// iblis: differs a placeholder constructor: the class name of an earlier unit is not the function's name
void sub_000000014044F180(void* pArg1, void* pArg2);   // 0x000000014044F180
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001416CC960();   // 0x00000001416CC960

// 0x000000014042CC90
Setting_14042CC90& sub_000000014042CC90()
{
    Tag_14042CC90 tTag = {};
    static Setting_14042CC90 s_tSetting("Perspective", tTag);
    Object_140431790 tLocal;
    Object_140431790* pLocal = &tLocal;
    sub_000000014044F180(&s_tSetting, sub_0000000140431790(pLocal, (void*)&sub_00000001416CC960));
    return s_tSetting;
}
