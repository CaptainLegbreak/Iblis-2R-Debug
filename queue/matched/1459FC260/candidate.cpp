// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FC260;
struct Object_1459FC260
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

int sub_00000001459F71D0(void*);   // 0x00000001459F71D0

// 0x00000001459FC260
int sub_00000001459FC260(Object_1459FC260* pArg1)
{
    if (pArg1->n00 == 0)
        return 0;
    else if (pArg1->n00 == 1)
        return 1;
    else if (pArg1->n00 > 1)
    {
        int nLocal1 = sub_00000001459F71D0(pArg1);
        unsigned int nLocal2 = 1;
        int nLocal3 = 1;
        for (int nLocal4 = 28; nLocal4 < nLocal1; ++nLocal4)
        {
            if (!(pArg1->p10[nLocal3] & nLocal2))
                return 0;
            nLocal2 <<= 1;
            if (nLocal2 > 0xFFFFFFF)
            {
                ++nLocal3;
                nLocal2 = 1;
            }
        }
    }
    return 1;
}
