// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143225C90;
struct Object_143225C90_1;
struct Object_143225C90_2;
struct Object_143225C90_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct Object_143225C90_1
{
    char _unk0x00[0x3D0];
    Object_143225C90_2* p3D0;               // 0x3D0
};
struct Object_143225C90
{
    Object_143225C90_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

// 0x0000000143225C90
void sub_0000000143225C90(Object_143225C90* pArg1, int* pArg2)
{
    unsigned int nLocal1 = pArg1->p00->p3D0->n00;
    int* pLocal2 = pArg1->p00->p3D0->p10;
    if (nLocal1 >= pArg1->n20 + 1 - pArg1->n1C)
    {
        pArg1->n18 = 130;
        return;
    }
    unsigned int nLocal3;
    if (pLocal2)
    {
        nLocal3 = 0;
        for (; nLocal3 < nLocal1; ++nLocal3)
        {
            pArg2[(unsigned long long)nLocal3] = pLocal2[(unsigned long long)nLocal3] >> 2;
        }
        return;
    }
    nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        pArg2[(unsigned long long)nLocal3] = 0;
    }
}
