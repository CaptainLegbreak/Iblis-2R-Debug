// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BA1B0;
struct Object_1419BA1B0_1;
struct Object_1419BA1B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
};
struct Object_1419BA1B0
{
    char _unk0x00[0x8];
    Object_1419BA1B0_1* p08;                // 0x08
};

bool sub_00000001419BA150(void*, void*);   // 0x00000001419BA150

// 0x00000001419BA1B0
bool sub_00000001419BA1B0(Object_1419BA1B0* pArg1)
{
    return sub_00000001419BA150(pArg1, pArg1->p08) || pArg1->p08->n08 == 2 && sub_00000001419BA150(pArg1, pArg1->p08->p18);
}
