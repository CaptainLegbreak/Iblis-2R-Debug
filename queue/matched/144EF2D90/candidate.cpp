// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EF2D90;
struct Object_144EF2D90
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};

void sub_0000000144EF2FD0(void*);   // 0x0000000144EF2FD0

// 0x0000000144EF2D90
void sub_0000000144EF2D90(Object_144EF2D90* pArg1, unsigned char nArg2)
{
    sub_0000000144EF2FD0(pArg1);
    pArg1->n32 = nArg2;
}
