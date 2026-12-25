// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC7C00;
struct Object_143EC7C00
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143EC7C00
bool sub_0000000143EC7C00(Object_143EC7C00* pArg1, long long nArg2)
{
    return nArg2 >= (long long)(unsigned long long)pArg1->n08 && nArg2 < (long long)(unsigned long long)(pArg1->n08 + pArg1->n0C);
}
