// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct PopcornMaterialCacheEntry;
struct PopcornMaterialCacheEntry
{
    void AddStream(void*, unsigned char, unsigned char, void*, int, int);   // 0x0000000143172250
};

// 0x00000001431720C0
void sub_00000001431720C0(PopcornMaterialCacheEntry* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, int nArg5, int nArg6)
{
    pArg1->AddStream(pArg2, nArg3, 1, pArg4, nArg5, nArg6);
}
