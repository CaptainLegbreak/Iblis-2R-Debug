// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EF2B40;
struct Object_144EF2B40
{
    char _unk0x00[0x33];
    unsigned char n33;                      // 0x33
};

void sub_0000000144EF2ED0(void*);   // 0x0000000144EF2ED0

// 0x0000000144EF2B40
void sub_0000000144EF2B40(Object_144EF2B40* pArg1, unsigned char nArg2)
{
    sub_0000000144EF2ED0(pArg1);
    pArg1->n33 = nArg2;
}
