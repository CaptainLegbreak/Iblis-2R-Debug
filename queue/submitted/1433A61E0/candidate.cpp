// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A61E0;
struct Object_1433A61E0_1;
struct Object_1433A61E0_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433A61E0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0xF0];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014336FCA0(void*, unsigned int, unsigned int, int, int, void*);   // 0x000000014336FCA0

// 0x00000001433A61E0
void sub_00000001433A61E0(Object_1433A61E0* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433A61E0_1** bufferViews)
{
    sub_000000014336FCA0(&pArg1->n130, slot, rangeIndex, descIndex, count, bufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, bufferViews[(unsigned long long)i]->p48);
    }
}
