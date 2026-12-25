struct Tag_140580700
{
    unsigned char n00;
};
struct Text_140580700
{
    Text_140580700(Tag_140580700 tTag);     // 0x0000000140581DC0
    Text_140580700(const Text_140580700& tOther);
    void* _unk0x00[5];
};
struct Setting_140580700
{
    Setting_140580700(const char* szName, Text_140580700 tText);   // 0x00000001404448D0
    ~Setting_140580700();                   // 0x00000001404462C0
    void SetStep(int n);                    // 0x0000000142A47C40
    void SetRange(int nMin, int nMax);      // 0x0000000142A47CA0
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
int sub_00000001406C3410();   // 0x00000001406C3410

// 0x0000000140580700
Setting_140580700& sub_0000000140580700()
{
    static Setting_140580700 s_tSetting("TTS Volume", Tag_140580700{ 0 });
    s_tSetting.SetStep(0x64);
    s_tSetting.SetRange(0, 0x64);
    Object_140431790 tLocal;
    Object_140431790* pLocal = &tLocal;
    sub_000000014044F180(&s_tSetting, sub_0000000140431790(pLocal, (void*)&sub_00000001406C3410));
    return s_tSetting;
}
