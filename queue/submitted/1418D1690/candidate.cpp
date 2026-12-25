// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D1690;
struct Object_1418D1690
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

void* sub_00000001418D2170(int);   // 0x00000001418D2170

// 0x00000001418D1690
void* sub_00000001418D1690(Object_1418D1690* pArg1)
{
    return sub_00000001418D2170(pArg1->n40);
}
