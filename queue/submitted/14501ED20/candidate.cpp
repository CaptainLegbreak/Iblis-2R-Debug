// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14501ED20;
struct Object_14501ED20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014501EC90(void*, void*);   // 0x000000014501EC90

// 0x000000014501ED20
void* sub_000000014501ED20(Object_14501ED20* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    return sub_000000014501EC90(pLocal1, pArg2);
}
