// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA340;
struct Object_1433AA340_1;
struct Object_1433AA340_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1433AA340
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x78];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000143365DC0(void*, void*);   // 0x0000000143365DC0
void sub_00000001433710E0(void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433710E0

// 0x00000001433AA340
void sub_00000001433AA340(Object_1433AA340* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433AA340_1** cBufferViews)
{
    sub_00000001433710E0(&pArg1->nD8, slot, rangeIndex, descIndex, count, cBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365DC0(pArg1->p58, cBufferViews[(unsigned long long)i]->p50);
    }
}
