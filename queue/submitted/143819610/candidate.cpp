// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143819610;
struct Object_143819610
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int* p38;                               // 0x38
    long long n40;                          // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
    char _unk0x5C[0x10];
    int n6C;                                // 0x6C
    char _unk0x70[0x220];
    int n290;                               // 0x290
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit
void sub_000000014381A090(void*, void*, void*, int, int);   // 0x000000014381A090
void sub_000000014381C6B0(void*, void*, void*, void*, int, int, void*);   // 0x000000014381C6B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143819610
void sub_0000000143819610(Object_143819610* pArg1)
{
    int* pLocal1 = pArg1->p38;
    long long nLocal2 = pArg1->n40;
    void* pLocal3 = pArg1->p28;
    int nLocal4 = pArg1->n6C;
    int nLocal5 = pArg1->n290;
    int nLocal6 = pArg1->n58;
    int nLocal7;
    if (nLocal4 < 0x2710)
        sub_000000014381A090(pArg1->p18, pArg1->p20, pLocal3, nLocal4, nLocal5);
    else
    {
        nLocal7 = nLocal4 + 34;
        if (nLocal7 & 1)
            ++nLocal7;
        long long nLocal8 = nLocal2 + (long long)nLocal7;
        if (nLocal6 < 1)
            nLocal6 = 1;
        if (nLocal6 > 100)
            nLocal6 = 100;
        int nLocal9 = nLocal4 * ((nLocal6 - 1) / 3);
        int nLocal10 = nLocal9;
        sub_000000014381C6B0(pLocal1, (void*)nLocal2, (void*)nLocal8, pLocal3, nLocal4, nLocal5, &nLocal10);
        if (nLocal5 >= 3)
        {
            do
            {
            } while (0);
        }
        if (nLocal10 < 0)
        {
            if (nLocal5 >= 2)
            {
                do
                {
                } while (0);
            }
            sub_000000014381A090(pArg1->p18, pArg1->p20, pLocal3, nLocal4, nLocal5);
        }
    }
    pArg1->n30 = -1;
    nLocal7 = 0;
    for (; nLocal7 < pArg1->n6C; ++nLocal7)
    {
        if (pLocal1[nLocal7] == 0)
        {
            pArg1->n30 = nLocal7;
            break;
        }
    }
    if (pArg1->n30 == -1)
        bz_internal_error(1003);
}
