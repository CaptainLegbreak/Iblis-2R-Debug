// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090FFC0;
struct Object_14090FFC0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void* sub_000000014090FF90(void*);   // 0x000000014090FF90

// 0x000000014090FFC0
void* sub_000000014090FFC0(Object_14090FFC0* pArg1)
{
    sub_000000014090FF90(&pArg1->n68);
    return pArg1;
}
