// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CCF40;
struct Object_1444CCF40_1;
struct Object_1444CCF40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1444CCF40* p10;                  // 0x10
};
struct Object_1444CCF40
{
    char _unk0x00[0xA8];
};

// 0x00000001444CCF40
void* sub_00000001444CCF40(Object_1444CCF40_1* pArg1, int nArg2)
{
    Object_1444CCF40* pLocal1 = nullptr;
    if (nArg2 >= 0)
    {
        if (nArg2 < pArg1->n04)
        {
            nArg2 += pArg1->n08;
            if (nArg2 >= pArg1->n00)
                nArg2 -= pArg1->n00;
            pLocal1 = &pArg1->p10[nArg2];
        }
    }
    else if (nArg2 < 0 && -nArg2 <= 1)
    {
        nArg2 += pArg1->n08;
        if (nArg2 < 0)
            nArg2 += pArg1->n00;
        pLocal1 = &pArg1->p10[nArg2];
    }
    return pLocal1;
}
