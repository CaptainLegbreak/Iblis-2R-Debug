// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF5B0;
struct Object_143BFF5B0
{
    char _unk0x00[0x6C];
    unsigned char n6C;                      // 0x6C
};

void sub_0000000143BFF910(void*);   // 0x0000000143BFF910

// 0x0000000143BFF5B0
void sub_0000000143BFF5B0(Object_143BFF5B0* pArg1, unsigned char nArg2)
{
    sub_0000000143BFF910(pArg1);
    pArg1->n6C = nArg2;
}
