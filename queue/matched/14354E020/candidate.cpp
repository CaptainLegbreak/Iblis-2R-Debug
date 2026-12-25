// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354E020;
struct Object_14354E020
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000142A3D3A0(void*, void*);   // 0x0000000142A3D3A0

// 0x000000014354E020
void sub_000000014354E020(void** pArg1, Object_14354E020* pArg2)
{
    sub_0000000142A3D3A0(&pArg2->n80, *pArg1);
}
