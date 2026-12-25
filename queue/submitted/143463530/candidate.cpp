// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143463530;
struct Object_143463530_1;
struct Object_143463530_1
{
    char _unk0x00[0x168];
    Object_143463530** p168;                // 0x168
};
struct Object_143463530
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000143463530
void* sub_0000000143463530(Object_143463530_1* pArg1, int* pArg2)
{
    Object_143463530* pLocal1 = nullptr;
    *pArg2 = 0;
    if (pArg1->p168)
    {
        pLocal1 = *pArg1->p168;
        *pArg2 = (*pArg1->p168)->n08;
    }
    return pLocal1;
}
