// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144002AD0;
struct Object_144002AD0
{
    char _unk0x00[0x19A];
    bool b19A;                              // 0x19A
    unsigned char n19B;                     // 0x19B
    unsigned char n19C;                     // 0x19C
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4

// 0x0000000144002AD0
void sub_0000000144002AD0(Object_144002AD0* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    pArg1->b19A = nArg2 && g_000000014A890FD4 == 1;
    pArg1->n19B = nArg3;
    pArg1->n19C = nArg4;
}
