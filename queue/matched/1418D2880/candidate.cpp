// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2880;
struct Object_1418D2880
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
};

// 0x00000001418D2880
bool sub_00000001418D2880(Object_1418D2880* pArg1, long long nArg2, long long nArg3)
{
    return pArg1->n18 - nArg2 >= nArg3;
}
