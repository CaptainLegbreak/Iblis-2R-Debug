// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317E4F0;
struct Object_14317E4F0_1;
struct Object_14317E4F0_1
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14317E4F0
{
    char _unk0x00[0x20];
};

void* sub_000000014317BD70(void*);   // 0x000000014317BD70

// 0x000000014317E4F0
void* sub_000000014317E4F0(Object_14317E4F0_1* pArg1)
{
    return &((Object_14317E4F0*)sub_000000014317BD70(&pArg1->n04))[(unsigned long long)pArg1->n00];
}
