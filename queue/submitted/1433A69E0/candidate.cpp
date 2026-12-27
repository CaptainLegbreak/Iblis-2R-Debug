// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A69E0;
struct Object_1433A69E0_1;
struct Object_1433A69E0_2;
struct Object_1433A69E0_3;
struct Object_1433A69E0_3
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A69E0_2
{
    Object_1433A69E0_3* p00;                // 0x00
    char _unk0x08[0x10];
};
struct Object_1433A69E0_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433A69E0
{
    char _unk0x00[0x8];
    Object_1433A69E0_1* p08;                // 0x08
    char _unk0x10[0x28];
    void* p38;                              // 0x38
    char _unk0x40[0xF0];
    unsigned char n130;                     // 0x130
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_00000001433A5060(void*, void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433A5060
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433A69E0
void sub_00000001433A69E0(Object_1433A69E0* pArg1, int slot, int rangeIndex, int nArg4, int count, Object_1433A69E0_2* cBufferViews)
{
    sub_00000001433A5060(&pArg1->n130, pArg1->p08->p68, slot, rangeIndex, nArg4, count, cBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365E10(pArg1->p38, cBufferViews[(unsigned long long)i].p00->p68);
    }
}
