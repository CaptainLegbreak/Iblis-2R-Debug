// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220D70;
struct Object_143220D70_1;
struct Object_143220D70_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143220D70
{
    char _unk0x00[0x1C2];
    short n1C2;                             // 0x1C2
};

// 0x0000000143220D70
void sub_0000000143220D70(Object_143220D70* pArg1, Object_143220D70_1* pArg2)
{
    pArg1->n1C2 = pArg2[0].n00;
}
