// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CB4970;
struct Object_140CB4970
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

// 0x0000000140CB4970
bool sub_0000000140CB4970(Object_140CB4970* pArg1, int* pArg2)
{
    if (pArg1->n14 > 0 && *pArg2 >= pArg1->n14)
        return false;
    return true;
}
