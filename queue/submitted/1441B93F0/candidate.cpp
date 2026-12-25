// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B93F0;
struct Object_1441B93F0_1;
struct Object_1441B93F0_1
{
    Object_1441B93F0* p00;                  // 0x00
    int** p08;                              // 0x08
    void** p10;                             // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1441B93F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x00000001441B93F0
int sub_00000001441B93F0(Object_1441B93F0_1* pArg1, void*** pArg2)
{
    Object_1441B93F0* pLocal1 = pArg1->p00;
    if (pArg1->n20 > -1 && pArg1->n20 < pArg1->n1C)
    {
        if (pArg2)
        {
            for (int nLocal2 = 0; nLocal2 < pLocal1->n04; ++nLocal2)
            {
                pArg1->p10[nLocal2] = &pArg1->p08[nLocal2][pArg1->n20];
            }
            *pArg2 = pArg1->p10;
        }
        return pArg1->n1C - pArg1->n20;
    }
    return 0;
}
