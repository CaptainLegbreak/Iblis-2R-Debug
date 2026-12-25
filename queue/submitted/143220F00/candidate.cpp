// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220F00;
struct Object_143220F00_1;
struct Object_143220F00_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143220F00
{
    char _unk0x00[0x1F0];
    short n1F0;                             // 0x1F0
};

// 0x0000000143220F00
void sub_0000000143220F00(Object_143220F00* pArg1, Object_143220F00_1* pArg2)
{
    pArg1->n1F0 = pArg2[0].n00;
}
