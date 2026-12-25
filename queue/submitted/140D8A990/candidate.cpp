// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8A990;
struct Object_140D8A990
{
    char _unk0x00[0x2EC];
    int n2EC;                               // 0x2EC
};

// 0x0000000140D8A990
int sub_0000000140D8A990(Object_140D8A990* pArg1)
{
    return pArg1->n2EC == -1 ? 1 : 0;
}
