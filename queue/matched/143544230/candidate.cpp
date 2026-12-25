// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143544230;
struct Object_143544230
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014353CF60(void*, void*);   // 0x000000014353CF60
void* sub_000000014353FA90(void*);   // 0x000000014353FA90

// 0x0000000143544230
void* sub_0000000143544230(Object_143544230* pArg1, void* pArg2)
{
    return sub_000000014353CF60(&pArg1->n08, sub_000000014353FA90(pArg2));
}
