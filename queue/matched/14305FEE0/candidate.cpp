// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305FEE0;
struct Object_14305FEE0_1;
struct Object_14305FEE0_1
{
    char _unk0x00[0x42];
};
struct Object_14305FEE0
{
    char _unk0x00[0xB8];
    Object_14305FEE0_1 tB8;                 // 0xB8
};

// 0x000000014305FEE0
void* sub_000000014305FEE0(Object_14305FEE0* pArg1, Object_14305FEE0_1* pArg2)
{
    pArg1->tB8 = *pArg2;
    return pArg1;
}
