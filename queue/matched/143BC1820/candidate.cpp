// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC1820;
struct Object_143BC1820
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x20];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
    char _unk0x5C[0x10];
    int n6C;                                // 0x6C
    char _unk0x70[0x58];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                              // 0xE0
};

void* sub_0000000143BBE650(int*, int, int);   // 0x0000000143BBE650
void sub_0000000143BBFBB0(void*, int, void*, void*, int, int, int);   // 0x0000000143BBFBB0

// 0x0000000143BC1820
void sub_0000000143BC1820(Object_143BC1820* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n28;
    int nLocal2 = pArg1->n4C;
    int nLocal3 = pArg1->n50;
    int nLocal4 = pArg1->n58;
    int nLocal5 = pArg1->n6C;
    int nLocal6 = pArg1->n20;
    long long nLocal7 = pArg1->n18;
    int nLocal8 = nLocal5 + nLocal4 * 2;
    void* pLocal9 = pArg1->pE0;
    int nLocal10 = (int)((unsigned long long)(long long)pArg1->nC8 / 4);
    if (pArg1->nD8 >= 0)
    {
        while (nArg2 > pArg1->nD0)
        {
            if (pArg1->nD0 >= 0 && pArg1->nD0 < pArg1->n24)
            {
                int nLocal11 = pArg1->nD0 * nLocal1;
                void* pLocal12 = sub_0000000143BBE650((int*)pLocal9, pArg1->nD8, nLocal10);
                sub_0000000143BBFBB0(pArg1, nLocal6, (void*)(nLocal7 + (long long)nLocal11), pLocal12, nLocal2, nLocal3, nLocal8);
            }
            if (pArg1->nD0 == pArg1->nD4)
            {
                pArg1->nD8 = -1;
                pArg1->nD0 = 0;
                pArg1->nD4 = 0;
                break;
            }
            else
            {
                ++pArg1->nD0;
                pArg1->nD8 = (pArg1->nD8 + 1) % pArg1->nCC;
            }
        }
    }
}
