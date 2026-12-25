// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057F5D0;
struct Object_14057F5D0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
    char _unk0x7C[0x8];
    unsigned char n84;                      // 0x84
};

void* sub_000000014057F580(void*);   // 0x000000014057F580

// 0x000000014057F5D0
void* sub_000000014057F5D0(Object_14057F5D0* pArg1)
{
    pArg1->n78 = 0;
    sub_000000014057F580(&pArg1->n84);
    return pArg1;
}
