// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B79A0;
struct Object_1441B79A0_1;
struct Object_1441B79A0_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    long long n20;                          // 0x20
};
struct Object_1441B79A0
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
    void** p20;                             // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x130];
    long long n168;                         // 0x168
};

// 0x00000001441B79A0
int sub_00000001441B79A0(Object_1441B79A0* pArg1, Object_1441B79A0_1* pArg2, int nArg3)
{
    int nLocal1 = pArg1->n34;
    if (pArg1->n30 <= nLocal1)
        return 0;
    if (pArg1->p18[nLocal1] & 0x400)
    {
        ++pArg1->n34;
        ++pArg1->n168;
        return -1;
    }
    if (!pArg2 && nArg3 == 0)
        return 1;
    int nLocal2 = pArg1->p18[nLocal1] & 0xFF;
    int nLocal3 = nLocal2;
    int nLocal4 = pArg1->p18[nLocal1] & 0x200;
    int nLocal5 = pArg1->p18[nLocal1] & 0x100;
    while (nLocal2 == 255)
    {
        ++nLocal1;
        int nLocal6 = pArg1->p18[nLocal1];
        nLocal2 = nLocal6 & 0xFF;
        if (nLocal6 & 0x200)
            nLocal4 = 512;
        nLocal3 += nLocal2;
    }
    if (pArg2)
    {
        pArg2->n10 = nLocal4;
        pArg2->n0C = nLocal5;
        pArg2->n00 = (long long)pArg1->n10 + pArg1->n00;
        pArg2->n20 = pArg1->n168;
        pArg2->p18 = pArg1->p20[nLocal1];
        pArg2->n08 = nLocal3;
    }
    if (nArg3 != 0)
    {
        pArg1->n10 += nLocal3;
        pArg1->n34 = nLocal1 + 1;
        ++pArg1->n168;
    }
    return 1;
}
