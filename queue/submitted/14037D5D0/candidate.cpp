// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037D5D0;
struct Object_14037D5D0
{
    char _unk0x00[0xB40];
    unsigned char nB40;                     // 0xB40
};

void* sub_000000014038F530(void*);   // 0x000000014038F530

// 0x000000014037D5D0
void* sub_000000014037D5D0(Object_14037D5D0* pArg1)
{
    return sub_000000014038F530(&pArg1->nB40);
}
