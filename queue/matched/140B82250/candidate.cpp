// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B82250;
struct Object_140B82250_1;
struct Object_140B82250_2;
struct Object_140B82250_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B82250_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B82250
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82250_1* p10;                // 0x10
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B82250
void sub_0000000140B82250(void* pArg1, Object_140B82250* pArg2, Object_140B82250_2* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg2->n04;
    int nLocal3 = pArg2->p10->n00 - nLocal1;
    int nLocal4 = pArg2->p10->n04 - nLocal2;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal3 < 0)
    {
        nLocal5 = -1;
        nLocal3 = -nLocal3;
    }
    else
        nLocal5 = 1;
    if (nLocal4 < 0)
    {
        nLocal6 = -1;
        nLocal4 = -nLocal4;
    }
    else
        nLocal6 = 1;
    int nLocal7 = nLocal1 - pArg3->n00;
    int nLocal8 = nLocal2 - pArg3->n04;
    int nLocal9 = 0;
    if (nLocal3 < nLocal4)
    {
        int nLocal10 = 0;
        for (; nLocal10 < nArg6; ++nLocal10)
        {
            if (sub_0000000140A2B880(pArg3, nLocal1 + nLocal10, nLocal2))
                sub_0000000140B815D0(pArg1, nLocal7 + nLocal10, nLocal8, pArg4, nArg5);
        }
        nLocal10 = 0;
        for (; nLocal10 < nLocal4; ++nLocal10)
        {
            nLocal2 += nLocal6;
            nLocal9 += nLocal3;
            if (nLocal9 > nLocal4)
            {
                nLocal1 += nLocal5;
                nLocal9 -= nLocal4;
            }
            nLocal7 = nLocal1 - pArg3->n00;
            nLocal8 = nLocal2 - pArg3->n04;
            for (int nLocal11 = 0; nLocal11 < nArg6; ++nLocal11)
            {
                if (sub_0000000140A2B880(pArg3, nLocal1 + nLocal11, nLocal2))
                    sub_0000000140B815D0(pArg1, nLocal7 + nLocal11, nLocal8, pArg4, nArg5);
            }
        }
        return;
    }
    int nLocal12 = 0;
    for (; nLocal12 < nArg6; ++nLocal12)
    {
        if (sub_0000000140A2B880(pArg3, nLocal1, nLocal2 + nLocal12))
            sub_0000000140B815D0(pArg1, nLocal7, nLocal8 + nLocal12, pArg4, nArg5);
    }
    nLocal12 = 0;
    for (; nLocal12 < nLocal3; ++nLocal12)
    {
        nLocal1 += nLocal5;
        nLocal9 += nLocal4;
        if (nLocal9 > nLocal3)
        {
            nLocal2 += nLocal6;
            nLocal9 -= nLocal3;
        }
        nLocal7 = nLocal1 - pArg3->n00;
        nLocal8 = nLocal2 - pArg3->n04;
        for (int nLocal13 = 0; nLocal13 < nArg6; ++nLocal13)
        {
            if (sub_0000000140A2B880(pArg3, nLocal1, nLocal2 + nLocal13))
                sub_0000000140B815D0(pArg1, nLocal7, nLocal8 + nLocal13, pArg4, nArg5);
        }
    }
}
