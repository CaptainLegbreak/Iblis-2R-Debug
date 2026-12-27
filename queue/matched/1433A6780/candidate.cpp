// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6780;
struct Object_1433A6780_1;
struct Object_1433A6780_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1433A6780
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x110];
    unsigned char n170;                     // 0x170
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_00000001433705A0(void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433705A0

// 0x00000001433A6780
void sub_00000001433A6780(Object_1433A6780* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433A6780_1** bufferViews)
{
    sub_00000001433705A0(&pArg1->n170, slot, rangeIndex, descIndex, count, bufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365CF0(pArg1->p58, bufferViews[(unsigned long long)i]->p50);
    }
}
