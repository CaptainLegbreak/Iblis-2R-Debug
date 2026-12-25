// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B4800;
struct Object_1415B4800
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001415B4800
void sub_00000001415B4800(Object_1415B4800* pArg1, void* pArg2)
{
    pArg1->n08 = (int)pArg2;
    pArg1->n0C = *(int*)((char*)&pArg2 + 4);
}
