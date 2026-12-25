// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141602440;
struct Object_141602440
{
    char _unk0x00[0x204];
    int n204;                               // 0x204
};

float sub_00000001416153A0(void*, unsigned char);   // 0x00000001416153A0

// 0x0000000141602440
float sub_0000000141602440(Object_141602440* pArg1)
{
    return sub_00000001416153A0(pArg1, pArg1->n204 == 1 ? true : false);
}
