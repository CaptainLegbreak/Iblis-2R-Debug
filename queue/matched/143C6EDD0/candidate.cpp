// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6EDD0;
struct Object_143C6EDD0
{
    char _unk0x00[0x70A8];
    int n70A8;                              // 0x70A8
};

// 0x0000000143C6EDD0
bool sub_0000000143C6EDD0(Object_143C6EDD0* pArg1, int nArg2)
{
    return pArg1->n70A8 & nArg2 ? true : false;
}
