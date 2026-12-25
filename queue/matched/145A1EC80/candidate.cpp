// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1EC80;
struct Object_145A1EC80
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014162D230(void*);   // 0x000000014162D230

// 0x0000000145A1EC80
void* sub_0000000145A1EC80(Object_145A1EC80* pArg1)
{
    return sub_000000014162D230(&pArg1->nD8);
}
