// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its class has the placeholder name of its constructor here
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void sub_00000001407568D0(int);   // 0x00000001407568D0

// 0x0000000140813EE0
void sub_0000000140813EE0(int* pArg1)
{
    sub_00000001407567D0(*pArg1, 0);
    unsigned char nLocal1;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monster player 310", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monfreeze 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"god 0", sub_0000000140335370(&nLocal3)));
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"mongod 0", sub_0000000140335370(&nLocal4)));
    sub_00000001407568D0(2);
}
