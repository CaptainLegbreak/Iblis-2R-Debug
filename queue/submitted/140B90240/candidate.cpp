// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B90240;
struct Object_140B90240
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x0000000140B90240
int sub_0000000140B90240(Object_140B90240* pArg1, int nArg2, int nArg3)
{
    return pArg1->n0C != nArg2 && pArg1->n10 != nArg3 ? 3 : 2;
}
