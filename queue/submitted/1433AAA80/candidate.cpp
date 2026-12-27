// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AAA80;
struct Object_1433AAA80_1;
struct Object_1433AAA80_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433AAA80
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x78];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_00000001433719E0(void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433719E0

// 0x00000001433AAA80
void sub_00000001433AAA80(Object_1433AAA80* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433AAA80_1** rwBufferViews)
{
    sub_00000001433719E0(&pArg1->nB8, slot, rangeIndex, descIndex, count, rwBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, rwBufferViews[(unsigned long long)i]->p68);
    }
}
