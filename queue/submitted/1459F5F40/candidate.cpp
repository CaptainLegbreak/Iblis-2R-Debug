// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F5F40;
struct Object_1459F5F40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int* p10;                      // 0x10
};

// 0x00000001459F5F40
int sub_00000001459F5F40(Object_1459F5F40* pArg1, int nArg2)
{
    if (pArg1->n08 == 1)
        return -1;
    if (pArg1->n00 > 1)
        return 1;
    if (pArg1->p10[0] > nArg2)
        return 1;
    else if (pArg1->p10[0] < nArg2)
        return -1;
    else
        return 0;
}
