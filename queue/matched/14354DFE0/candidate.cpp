// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354DFE0;
struct Object_14354DFE0_1;
struct Object_14354DFE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14354DFE0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000142A3D3A0(void*, void*);   // 0x0000000142A3D3A0

// 0x000000014354DFE0
void sub_000000014354DFE0(Object_14354DFE0_1* pArg1, Object_14354DFE0* pArg2)
{
    sub_0000000142A3D3A0(&pArg2->n80, &pArg1->n00);
}
