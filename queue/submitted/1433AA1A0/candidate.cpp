// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA1A0;
struct Object_1433AA1A0_1;
struct Object_1433AA1A0_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1433AA1A0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x78];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_0000000143370C60(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143370C60

// 0x00000001433AA1A0
void sub_00000001433AA1A0(Object_1433AA1A0* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433AA1A0_1** cBufferViews)
{
    sub_0000000143370C60(&pArg1->nB8, slot, rangeIndex, descIndex, count, cBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, cBufferViews[(unsigned long long)i]->p50);
    }
}
