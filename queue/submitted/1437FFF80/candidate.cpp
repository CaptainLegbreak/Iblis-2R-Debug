// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FFF80;
struct Object_1437FFF80_1;
struct Object_1437FFF80_2;
struct Object_1437FFF80_3;
struct Object_1437FFF80_4;
struct Object_1437FFF80_4
{
    char _unk0x00[0xB88];
    unsigned short anB88[1];                // 0xB88
    char _unk0xB8A[0x1E];
    int anBA8[1];                           // 0xBA8
    char _unk0xBAC[0x8F4];
    int n14A0;                              // 0x14A0
    char _unk0x14A4[0x25C];
    int n1700;                              // 0x1700
    int n1704;                              // 0x1704
};
struct Object_1437FFF80_3
{
    Object_1437FFF80_2* p00;                // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
};
struct Object_1437FFF80_2
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_1437FFF80_1
{
    Object_1437FFF80* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1437FFF80_3* p10;                // 0x10
};
struct Object_1437FFF80
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

// 0x00000001437FFF80
void sub_00000001437FFF80(Object_1437FFF80_4* pArg1, Object_1437FFF80_1* pArg2)
{
    Object_1437FFF80* pLocal1 = pArg2->p00;
    int nLocal2 = pArg2->n08;
    Object_1437FFF80_2* pLocal3 = pArg2->p10->p00;
    int* pLocal4 = pArg2->p10->p08;
    int nLocal5 = pArg2->p10->n10;
    int nLocal6 = pArg2->p10->n18;
    int nLocal7 = 0;
    int nLocal8 = 0;
    for (; nLocal8 <= 15; ++nLocal8)
    {
        pArg1->anB88[nLocal8] = 0;
    }
    pLocal1[pArg1->anBA8[pArg1->n14A0]].n02 = 0;
    int nLocal9 = pArg1->n14A0 + 1;
    int nLocal10;
    for (; nLocal9 < 573; ++nLocal9)
    {
        nLocal10 = pArg1->anBA8[nLocal9];
        nLocal8 = pLocal1[(unsigned long long)(unsigned int)pLocal1[nLocal10].n02].n02 + 1;
        if (nLocal8 > nLocal6)
        {
            nLocal8 = nLocal6;
            ++nLocal7;
        }
        pLocal1[nLocal10].n02 = (unsigned short)nLocal8;
        if (nLocal10 > nLocal2)
            continue;
        ++pArg1->anB88[nLocal8];
        int nLocal11 = 0;
        if (nLocal10 >= nLocal5)
            nLocal11 = pLocal4[nLocal10 - nLocal5];
        unsigned short nLocal12 = pLocal1[nLocal10].n00;
        pArg1->n1700 = nLocal12 * (nLocal8 + nLocal11) + pArg1->n1700;
        if (pLocal3)
            pArg1->n1704 = nLocal12 * (pLocal3[nLocal10].n02 + nLocal11) + pArg1->n1704;
    }
    if (nLocal7 == 0)
        return;
    do
    {
        nLocal8 = nLocal6 - 1;
        while (!pArg1->anB88[nLocal8])
        {
            --nLocal8;
        }
        --pArg1->anB88[nLocal8];
        pArg1->anB88[nLocal8 + 1] += 2;
        --pArg1->anB88[nLocal6];
        nLocal7 -= 2;
    } while (nLocal7 > 0);
    nLocal8 = nLocal6;
    for (; nLocal8 != 0; --nLocal8)
    {
        nLocal10 = pArg1->anB88[nLocal8];
        while (nLocal10 != 0)
        {
            --nLocal9;
            int nLocal13 = pArg1->anBA8[nLocal9];
            if (nLocal13 > nLocal2)
                continue;
            if (pLocal1[nLocal13].n02 != nLocal8)
            {
                pArg1->n1700 = (nLocal8 - pLocal1[nLocal13].n02) * pLocal1[nLocal13].n00 + pArg1->n1700;
                pLocal1[nLocal13].n02 = (unsigned short)nLocal8;
            }
            --nLocal10;
        }
    }
}
