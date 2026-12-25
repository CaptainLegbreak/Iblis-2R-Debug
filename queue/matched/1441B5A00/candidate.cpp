// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B23E0;
struct Object_1441B5A00;
struct Object_1441B5A00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    unsigned int* p20;                      // 0x20
    char _unk0x28[0x8];
    char* p30;                              // 0x30
    int* p38;                               // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
};

int sub_00000001441B21C0(void*, int);   // 0x00000001441B21C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001441B23E0(Object_1441B23E0*, int);   // 0x00000001441B23E0
int sub_00000001441B5960(int);   // 0x00000001441B5960

// 0x00000001441B5A00
int sub_00000001441B5A00(Object_1441B5A00* pArg1, Object_1441B23E0* pArg2)
{
    int nLocal1 = pArg1->n44;
    int nLocal2 = sub_00000001441B21C0(pArg2, pArg1->n40);
    int nLocal3;
    int nLocal4;
    if (nLocal2 >= 0)
    {
        int nLocal5 = pArg1->p38[nLocal2];
        if (nLocal5 & 0x80000000)
        {
            nLocal4 = nLocal5 >> 15 & 0x7FFF;
            nLocal3 = pArg1->n08 - (nLocal5 & 0x7FFF);
        }
        else
        {
            sub_00000001441B23E0(pArg2, pArg1->p30[nLocal5 - 1]);
            return nLocal5 - 1;
        }
    }
    else
    {
        nLocal4 = 0;
        nLocal3 = pArg1->n08;
    }
    nLocal2 = sub_00000001441B21C0(pArg2, nLocal1);
    while (nLocal2 < 0 && nLocal1 > 1)
    {
        --nLocal1;
        nLocal2 = sub_00000001441B21C0(pArg2, nLocal1);
    }
    if (nLocal2 < 0)
        return -1;
    unsigned int nLocal6 = sub_00000001441B5960(nLocal2);
    while (nLocal3 - nLocal4 > 1)
    {
        int nLocal7 = nLocal3 - nLocal4 >> 1;
        int nLocal8 = pArg1->p20[nLocal4 + nLocal7] > nLocal6 ? 1 : 0;
        nLocal4 += nLocal7 & nLocal8 - 1;
        nLocal3 -= nLocal7 & -nLocal8;
    }
    if (pArg1->p30[nLocal4] <= nLocal1)
    {
        sub_00000001441B23E0(pArg2, pArg1->p30[nLocal4]);
        return nLocal4;
    }
    sub_00000001441B23E0(pArg2, nLocal1);
    return -1;
}
