// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AAB40;
struct Object_1433AAB40_1;
struct Object_1433AAB40_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433AAB40
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x78];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000143365DC0(void*, void*);   // 0x0000000143365DC0
void sub_0000000143371E60(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143371E60

// 0x00000001433AAB40
void sub_00000001433AAB40(Object_1433AAB40* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433AAB40_1** rwTextureViews)
{
    sub_0000000143371E60(&pArg1->nD8, slot, rangeIndex, descIndex, count, rwTextureViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365DC0(pArg1->p58, rwTextureViews[(unsigned long long)i]->p68);
    }
}
