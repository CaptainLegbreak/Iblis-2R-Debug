// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A3CF0;
struct Object_1404A3CF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
};

int sub_00000001404A3B60(void*, void*, void*);   // 0x00000001404A3B60

// 0x00000001404A3CF0
int sub_00000001404A3CF0(Object_1404A3CF0* pArg1, void* pArg2)
{
    return sub_00000001404A3B60(pArg1->p08, &pArg1->n28, pArg2);
}
