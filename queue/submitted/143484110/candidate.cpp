// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143484110;
struct Object_143484110
{
    char _unk0x00[0x880];
    int an880[1];                           // 0x880
    char _unk0x884[0x22A7C];
    int* p23300;                            // 0x23300
    int n23308;                             // 0x23308
    char _unk0x2330C[0x4];
    int n23310;                             // 0x23310
    char _unk0x23314[0x4];
    int n23318;                             // 0x23318
    char _unk0x2331C[0x8];
    int n23324;                             // 0x23324
    char _unk0x23328[0x8];
    int an23330[1];                         // 0x23330
};

char sub_0000000143483D90(void*, void*, int);   // 0x0000000143483D90
int sub_0000000143483EA0(void*, int, int, int);   // 0x0000000143483EA0

// 0x0000000143484110
void sub_0000000143484110(Object_143484110* pArg1)
{
    int nLocal1 = 192;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal2 < nLocal1; nLocal2 += 32, ++nLocal3)
    {
        pArg1->an23330[nLocal3] = nLocal2;
    }
    int nLocal4 = 64;
    int nLocal5 = nLocal4 >> 5;
    nLocal2 = nLocal1;
    while (nLocal2 < pArg1->n23318)
    {
        if (nLocal2 == 0x880)
        {
            nLocal4 = 32;
            nLocal5 = 1;
        }
        if (pArg1->an23330[nLocal2 >> 5] <= 0)
        {
            nLocal2 += nLocal4;
            continue;
        }
        int nLocal6 = sub_0000000143483EA0(pArg1->p23300, nLocal1, nLocal2, nLocal4);
        int nLocal7;
        if (nLocal6 >= 0)
        {
            nLocal3 = nLocal5;
            nLocal7 = nLocal2 >> 5;
            for (; nLocal3 > 0; --nLocal3)
            {
                pArg1->an23330[nLocal7] = nLocal6;
                ++nLocal7;
                nLocal6 += 32;
            }
            nLocal2 += nLocal4;
            continue;
        }
        int nLocal8 = nLocal4 - 4;
        for (; nLocal8 > 0 && !sub_0000000143483D90(&pArg1->p23300[nLocal1 - nLocal8], &pArg1->p23300[nLocal2], nLocal8); nLocal8 -= 4)
        {
        }
        if (nLocal8 > 0 || nLocal1 < nLocal2)
        {
            nLocal6 = nLocal1 - nLocal8;
            nLocal3 = nLocal5;
            nLocal7 = nLocal2 >> 5;
            for (; nLocal3 > 0; --nLocal3)
            {
                pArg1->an23330[nLocal7] = nLocal6;
                ++nLocal7;
                nLocal6 += 32;
            }
            nLocal2 += nLocal8;
            nLocal3 = nLocal4 - nLocal8;
            for (; nLocal3 > 0; --nLocal3)
            {
                int nLocal9 = pArg1->p23300[nLocal2];
                ++nLocal2;
                pArg1->p23300[nLocal1] = nLocal9;
                ++nLocal1;
            }
        }
        else
        {
            nLocal3 = nLocal5;
            nLocal7 = nLocal2 >> 5;
            for (; nLocal3 > 0; --nLocal3)
            {
                pArg1->an23330[nLocal7] = nLocal2;
                ++nLocal7;
                nLocal2 += 32;
            }
            nLocal1 = nLocal2;
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < pArg1->n23310; ++nLocal3)
    {
        if (nLocal3 == 0x820)
            nLocal3 += 576;
        pArg1->an880[nLocal3] = pArg1->an23330[pArg1->an880[nLocal3] >> 5];
    }
    pArg1->n23324 = pArg1->an23330[pArg1->n23324 >> 5];
    while (nLocal1 & 3)
    {
        pArg1->p23300[nLocal1] = pArg1->n23308;
        ++nLocal1;
    }
    pArg1->n23318 = nLocal1;
}
