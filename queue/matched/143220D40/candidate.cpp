// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220D40;
struct Object_143220D40_1;
struct Object_143220D40_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143220D40
{
    char _unk0x00[0x1C0];
    short n1C0;                             // 0x1C0
};

// 0x0000000143220D40
void sub_0000000143220D40(Object_143220D40* pArg1, Object_143220D40_1* pArg2)
{
    pArg1->n1C0 = pArg2[0].n00;
}
