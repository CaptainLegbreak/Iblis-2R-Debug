// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C5680;
struct Object_1406C5680
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001406C5680
int sub_00000001406C5680(Object_1406C5680* pArg1, int nArg2)
{
    return pArg1->n10 == nArg2 ? 1 : 0;
}
