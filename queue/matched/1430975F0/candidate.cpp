// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430975F0;
struct Object_1430975F0
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};

// 0x00000001430975F0
bool sub_00000001430975F0(Object_1430975F0* pArg1, long long nArg2, long long nArg3)
{
    return pArg1->n18 <= (int)(nArg3 - nArg2);
}
