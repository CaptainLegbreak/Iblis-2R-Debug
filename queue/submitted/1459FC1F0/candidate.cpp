// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FC1F0;
struct Object_1459FC1F0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

// 0x00000001459FC1F0
int sub_00000001459FC1F0(Object_1459FC1F0* pArg1)
{
    if (pArg1->n00 < 2)
        return 0;
    for (int nLocal1 = 1; nLocal1 < pArg1->n00; ++nLocal1)
    {
        if (pArg1->p10[nLocal1] != 0xFFFFFFF)
            return 0;
    }
    return 1;
}
