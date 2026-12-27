// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A70B0;
struct Object_1433A70B0_1;
struct Object_1433A70B0_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A70B0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x110];
    unsigned char n170;                     // 0x170
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_0000000143371320(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143371320
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433A70B0
void sub_00000001433A70B0(Object_1433A70B0* pArg1, int slot, int rangeIndex, int descIndex, int count, Object_1433A70B0_1** rwBufferViews)
{
    sub_0000000143371320(&pArg1->n170, slot, rangeIndex, descIndex, count, rwBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365CF0(pArg1->p58, rwBufferViews[(unsigned long long)i]->p68);
    }
}
