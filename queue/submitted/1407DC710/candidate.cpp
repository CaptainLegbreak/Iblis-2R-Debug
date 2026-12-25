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

// 0x00000001407DC710
float sub_00000001407DC710(void* pArg1)
{
    unsigned char nLocal1;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"goto 3", sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"spawn mp1,inv 0", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"setmana 1", sub_0000000140335370(&nLocal3)));
}
