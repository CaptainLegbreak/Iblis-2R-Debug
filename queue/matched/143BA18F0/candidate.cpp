// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA18F0;
struct Object_143BA18F0_1;
struct Object_143BA18F0_2;
struct Object_143BA18F0_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x48];
};
struct Object_143BA18F0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143BA18F0
{
    Object_143BA18F0_1* p00;                // 0x00
    char _unk0x08[0x4698];
    Object_143BA18F0_2 at46A0[1];           // 0x46A0
    char _unk0x4700[0x130];
    int n4830;                              // 0x4830
    int n4834;                              // 0x4834
    int n4838;                              // 0x4838
    int n483C;                              // 0x483C
    int n4840;                              // 0x4840
    char _unk0x4844[0x10];
    int n4854;                              // 0x4854
    int an4858[1];                          // 0x4858
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0

// 0x0000000143BA18F0
int sub_0000000143BA18F0(Object_143BA18F0* pArg1)
{
    int nLocal1 = sub_0000000143B9A0B0(pArg1->p00);
    pArg1->n4854 = sub_0000000143B99D20(pArg1->p00);
    if (pArg1->n4854 < 1 || pArg1->n4854 > 4 || pArg1->n4854 > pArg1->p00->n08)
        return sub_0000000143B98930((void*)"bad SOS component count");
    if (nLocal1 != pArg1->n4854 * 2 + 6)
        return sub_0000000143B98930((void*)"bad SOS len");
    for (int nLocal2 = 0; nLocal2 < pArg1->n4854; ++nLocal2)
    {
        int nLocal3 = sub_0000000143B99D20(pArg1->p00);
        int nLocal4 = sub_0000000143B99D20(pArg1->p00);
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->p00->n08; ++nLocal5)
        {
            if (pArg1->at46A0[nLocal5].n00 == nLocal3)
                break;
        }
        if (nLocal5 == pArg1->p00->n08)
            return 0;
        pArg1->at46A0[nLocal5].n10 = nLocal4 >> 4;
        if (pArg1->at46A0[nLocal5].n10 > 3)
            return sub_0000000143B98930((void*)"bad DC huff");
        pArg1->at46A0[nLocal5].n14 = nLocal4 & 0xF;
        if (pArg1->at46A0[nLocal5].n14 > 3)
            return sub_0000000143B98930((void*)"bad AC huff");
        pArg1->an4858[nLocal2] = nLocal5;
    }
    pArg1->n4834 = sub_0000000143B99D20(pArg1->p00);
    pArg1->n4838 = sub_0000000143B99D20(pArg1->p00);
    int nLocal6 = sub_0000000143B99D20(pArg1->p00);
    pArg1->n483C = nLocal6 >> 4;
    pArg1->n4840 = nLocal6 & 0xF;
    if (pArg1->n4830 != 0)
    {
        if (pArg1->n4834 > 63 || pArg1->n4838 > 63 || pArg1->n4834 > pArg1->n4838 || pArg1->n483C > 13 || pArg1->n4840 > 13)
            return sub_0000000143B98930((void*)"bad SOS");
    }
    else
    {
        if (pArg1->n4834 != 0)
            return sub_0000000143B98930((void*)"bad SOS");
        if (pArg1->n483C != 0 || pArg1->n4840 != 0)
            return sub_0000000143B98930((void*)"bad SOS");
        pArg1->n4838 = 63;
    }
    return 1;
}
