// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033BD10;
struct Object_14033BD10
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

void* sub_000000014033EA30(void*, int);   // 0x000000014033EA30

// 0x000000014033BD10
void* sub_000000014033BD10(Object_14033BD10* pArg1)
{
    void* pLocal1 = &pArg1->n120;
    return sub_000000014033EA30(pLocal1, 2);
}
