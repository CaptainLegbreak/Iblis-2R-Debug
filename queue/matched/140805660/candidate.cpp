// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
bool sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0

// 0x0000000140805660
bool sub_0000000140805660(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"invincible 1", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monster player 0", sub_0000000140335370(&nLocal2)));
}
