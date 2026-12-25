// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SettingStrc;
struct Object_142A48110;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs the caller makes a copy of the object: it is passed by value
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0

// 0x00000001407F0200
bool sub_00000001407F0200(void* pArg1)
{
    D2SettingStrc* pLocal1 = sub_00000001404528A0();
    ((Object_142A48110*)pLocal1)->sub_0000000142A48110(0);
    unsigned char nLocal2;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal2)));
}
