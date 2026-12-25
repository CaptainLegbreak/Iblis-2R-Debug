// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FC370;
struct Object_1459FC370
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

// 0x00000001459FC370
int sub_00000001459FC370(Object_1459FC370* pArg1)
{
    if (pArg1->n00 == 0)
        return 0;
    else if (pArg1->n00 == 1)
        return 1;
    else if (pArg1->n00 > 1)
    {
        int nLocal1 = 0;
        int nLocal2 = nLocal1;
        for (; nLocal1 < pArg1->n00; ++nLocal1)
        {
            if (pArg1->p10[nLocal1] == 0xFFFFFFF)
                ++nLocal2;
        }
        return nLocal2 >= pArg1->n00 / 2 ? 1 : 0;
    }
    return 0;
}
