// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C9F0;
struct Object_14101C9F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x000000014101C9F0
void* sub_000000014101C9F0(Object_14101C9F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0x1007;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    sub_000000014101D1C0(&pArg1->n18);
    return pArg1;
}
