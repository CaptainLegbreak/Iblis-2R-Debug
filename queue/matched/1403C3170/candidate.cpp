// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3170;
struct Object_1403C3170
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

// 0x00000001403C3170
void sub_00000001403C3170(Object_1403C3170* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    pArg1->n10 = pArg2 ? 0 : 1;
}
