// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E8F80;
struct Object_1419E8F80
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

// 0x00000001419E8F80
bool sub_00000001419E8F80(Object_1419E8F80* pArg1, int nArg2)
{
    return (pArg1->n78 & nArg2) != 0;
}
