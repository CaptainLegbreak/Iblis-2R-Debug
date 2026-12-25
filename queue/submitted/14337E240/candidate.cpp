// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337E240;
struct Object_14337E240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                      // 0x24
    char _unk0x25[0xB];
    int n30;                                // 0x30
};

void* sub_000000014337D6F0(void*);   // 0x000000014337D6F0

// 0x000000014337E240
void* sub_000000014337E240(Object_14337E240* pArg1)
{
    sub_000000014337D6F0(&pArg1->n00);
    sub_000000014337D6F0(&pArg1->n0C);
    sub_000000014337D6F0(&pArg1->n18);
    sub_000000014337D6F0(&pArg1->n24);
    pArg1->n30 = 0;
    return pArg1;
}
