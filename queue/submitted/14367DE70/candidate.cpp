// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367DE70;
struct Object_14367DE70_1;
struct Object_14367DE70_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14367DE70
{
    char _unk0x00[0xE48];
    Object_14367DE70_1* pE48;               // 0xE48
};

// 0x000000014367DE70
void* sub_000000014367DE70(Object_14367DE70* pArg1)
{
    return &pArg1->pE48->n18;
}
