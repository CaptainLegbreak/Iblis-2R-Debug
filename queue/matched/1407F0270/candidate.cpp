// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_140383FB0;
struct Object_1407F0270;
struct Arg_140383FB0
{
    Arg_140383FB0(void*, void*);   // 0x0000000140383FB0
    Arg_140383FB0(const Arg_140383FB0&);
    char _unk0x00[0x118];
};
struct Object_1407F0270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014036A8A0(Arg_140383FB0);   // 0x000000014036A8A0

// 0x00000001407F0270
float sub_00000001407F0270(Object_1407F0270* pArg1)
{
    unsigned char nLocal1;
    sub_000000014036A8A0(Arg_140383FB0(sub_000000014033DC20(&pArg1->n00), sub_0000000140335370(&nLocal1)));
    unsigned char nLocal2;
    sub_000000014036A8A0(Arg_140383FB0((void*)"monfreeze 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    return sub_000000014036A8A0(Arg_140383FB0((void*)"mongod 0", sub_0000000140335370(&nLocal3)));
}
