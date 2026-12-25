// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14445B270)(void*, void*, void*, void*, int, int, void*, void*, void*);
struct Object_14445B270;
struct Object_14445B270
{
    char _unk0x00[0xB23F8];
    Fn_14445B270 pB23F8;                    // 0xB23F8
    char _unk0xB2400[0x89F8];
    unsigned char nBADF8;                   // 0xBADF8
};

int sub_00000001444265A0(void*, void*, void*, void*, int);   // 0x00000001444265A0
int sub_00000001444268B0(void*, void*, int, int, void*, void*);   // 0x00000001444268B0
void sub_0000000144457B00(void*, void*, int, void*, void*, void*);   // 0x0000000144457B00

// 0x000000014445B270
int sub_000000014445B270(Object_14445B270* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, void* pArg10, int* pArg11)
{
    int nLocal1 = 0;
    int nLocal2;
    int nLocal3;
    int nLocal4 = pArg1->pB23F8(pArg2, &pArg1->nBADF8, pArg3, &nLocal2, nArg4, nArg5, &nLocal3, pArg9, pArg10);
    if (nLocal4 < 0x7FFFFFFF)
        nLocal4 = sub_00000001444265A0(pArg2, &nLocal2, pArg10, pArg9, 1);
    *pArg11 = nLocal2;
    if (nLocal3 > nArg6)
        nArg7 = 0;
    int nLocal5;
    while (nLocal3 < nArg6)
    {
        ++nLocal3;
        if (nLocal1 != 0)
            --nLocal1;
        else
        {
            nLocal5 = pArg1->pB23F8(pArg2, &pArg1->nBADF8, pArg3, &nLocal2, nArg4 + nLocal3, nArg5, &nLocal1, pArg9, pArg10);
            if (nLocal5 < 0x7FFFFFFF)
                nLocal5 = sub_00000001444265A0(pArg2, &nLocal2, pArg10, pArg9, 1);
            if (nLocal1 > nArg6 - nLocal3)
                nArg7 = 0;
            if (nLocal5 < nLocal4)
            {
                nLocal4 = nLocal5;
                *pArg11 = nLocal2;
            }
        }
    }
    if (nArg7 != 0)
    {
        int nLocal6 = 8;
        int nLocal7 = *pArg11;
        nLocal5 = sub_00000001444268B0(pArg2, &nLocal7, nArg5, nLocal6, pArg9, pArg10);
        if (nLocal5 < 0x7FFFFFFF)
            nLocal5 = sub_00000001444265A0(pArg2, &nLocal7, pArg10, pArg9, 1);
        if (nLocal5 < nLocal4)
        {
            nLocal4 = nLocal5;
            *pArg11 = nLocal7;
        }
    }
    if (pArg8)
        sub_0000000144457B00(pArg2, pArg10, nArg5, pArg9, pArg11, pArg8);
    return nLocal4;
}
