// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E700;
struct Object_142E6E700
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};

// 0x0000000142E6E700
bool sub_0000000142E6E700(Object_142E6E700* pArg1, int nArg2)
{
    return pArg1->n16C & nArg2 ? true : false;
}
