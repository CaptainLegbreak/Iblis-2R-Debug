// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145273030;
struct Object_145273030
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

int sub_000000014527BA90(void*, void*);   // 0x000000014527BA90

// 0x0000000145273030
int sub_0000000145273030(Object_145273030* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n140;
    return sub_000000014527BA90(pLocal1, &pArg2);
}
