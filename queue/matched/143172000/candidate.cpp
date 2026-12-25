// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct PopcornMaterialCacheEntry;
struct PopcornMaterialCacheEntry
{
    void AddStream(void*, unsigned char, unsigned char, void*, int, int);   // 0x0000000143172250
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

// 0x0000000143172000
void sub_0000000143172000(PopcornMaterialCacheEntry* pArg1, unsigned char nArg2, void* pArg3, int nArg4, int nArg5)
{
    pArg1->AddStream(&pArg1->n18, nArg2, 1, pArg3, nArg4, nArg5);
}
