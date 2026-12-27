// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A6920;
struct Object_1433A6920_1;
struct Object_1433A6920_1
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_1433A6920
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0xF0];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_0000000143370A20(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143370A20

// 0x00000001433A6920
void sub_00000001433A6920(Object_1433A6920* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433A6920_1** cBufferViews)
{
    sub_0000000143370A20(&pArg1->n130, slot, rangeIndex, descIndex, count, cBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, cBufferViews[(unsigned long long)i]->p50);
    }
}
