// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434756F0;
struct Object_1434756F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x00000001434756F0
void* sub_00000001434756F0(Object_1434756F0* pArg1)
{
    pArg1->p10 = pArg1->p08;
    pArg1->n18 = -1;
    return pArg1;
}
