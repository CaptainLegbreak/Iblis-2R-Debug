// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140876B60;
struct Object_140878650;
struct sub_00000001408773D0_Arg;
struct sub_00000001408773D0_Arg
{
    sub_00000001408773D0_Arg(void*);   // 0x00000001408773D0
    sub_00000001408773D0_Arg(const sub_00000001408773D0_Arg&);
    char _unk0x00[0xA8];
};
struct Object_140878650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

float sub_0000000140876B60(Object_140876B60*, void*, sub_00000001408773D0_Arg);   // 0x0000000140876B60
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140878650
float sub_0000000140878650(Object_140878650* pArg1, Object_140876B60* pArg2)
{
    return sub_0000000140876B60(pArg2, &pArg1->n10, sub_00000001408773D0_Arg(&pArg1->n00));
}
