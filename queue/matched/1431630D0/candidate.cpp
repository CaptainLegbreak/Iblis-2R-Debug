// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431630D0;
struct Object_1431630D0
{
    char _unk0x00[0x1AF0];
    int n1AF0;                              // 0x1AF0
};

int sub_0000000142E80010(int, int);   // 0x0000000142E80010

// 0x00000001431630D0
bool sub_00000001431630D0(Object_1431630D0* pArg1, int nArg2)
{
    return sub_0000000142E80010(pArg1->n1AF0, nArg2) == nArg2;
}
