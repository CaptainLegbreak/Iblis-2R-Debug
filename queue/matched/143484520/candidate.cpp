// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143484520;
struct Object_143484520
{
    int an00[1];                            // 0x00
    char _unk0x04[0x87C];
    int an880[1];                           // 0x880
    char _unk0x884[0x22A8C];
    int n23310;                             // 0x23310
    char _unk0x23314[0xC];
    int n23320;                             // 0x23320
    char _unk0x23324[0x4];
    int n23328;                             // 0x23328
    char _unk0x2332C[0x4];
    int an23330[1];                         // 0x23330
};

char sub_0000000143483D10(void*, void*, int);   // 0x0000000143483D10
int sub_0000000143483E10(void*, int, int);   // 0x0000000143483E10

// 0x0000000143484520
void sub_0000000143484520(Object_143484520* pArg1)
{
    int nLocal1 = 0x820;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal2 < nLocal1; nLocal2 += 64, ++nLocal3)
    {
        pArg1->an23330[nLocal3] = nLocal2;
    }
    nLocal1 = nLocal1 + (pArg1->n23328 - 0x10000 >> 11) + 32;
    nLocal2 = 0xA60;
    while (nLocal2 < pArg1->n23310)
    {
        int nLocal4 = sub_0000000143483E10(pArg1->an880, nLocal1, nLocal2);
        if (nLocal4 >= 0)
        {
            pArg1->an23330[nLocal2 >> 6] = nLocal4;
            nLocal2 += 64;
            continue;
        }
        int nLocal5 = 63;
        for (; nLocal5 > 0 && !sub_0000000143483D10(&pArg1->an880[nLocal1 - nLocal5], &pArg1->an880[nLocal2], nLocal5); --nLocal5)
        {
        }
        if (nLocal5 > 0 || nLocal1 < nLocal2)
        {
            pArg1->an23330[nLocal2 >> 6] = nLocal1 - nLocal5;
            nLocal2 += nLocal5;
            nLocal3 = 64 - nLocal5;
            for (; nLocal3 > 0; --nLocal3)
            {
                int nLocal6 = pArg1->an880[nLocal2];
                ++nLocal2;
                pArg1->an880[nLocal1] = nLocal6;
                ++nLocal1;
            }
        }
        else
        {
            pArg1->an23330[nLocal2 >> 6] = nLocal2;
            nLocal2 += 64;
            nLocal1 = nLocal2;
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < 544; ++nLocal3)
    {
        pArg1->an00[nLocal3] = pArg1->an23330[pArg1->an00[nLocal3] >> 6];
    }
    pArg1->n23320 = pArg1->an23330[pArg1->n23320 >> 6];
    while (nLocal1 & 3)
    {
        pArg1->an880[nLocal1] = 0x3FFFC;
        ++nLocal1;
    }
    pArg1->n23310 = nLocal1;
}
