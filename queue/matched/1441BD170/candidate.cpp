// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441BD170;
struct Object_1441BD170_1;
struct Object_1441BD170_2;
struct Object_1441BD170_3;
struct Object_1441BD170_4;
struct Object_1441BD170_4
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
};
struct Object_1441BD170_3
{
    char _unk0x00[0x20];
    Object_1441BD170_2* p20;                // 0x20
};
struct Object_1441BD170_2
{
    char _unk0x00[0x1320];
    Object_1441BD170_4* p1320;              // 0x1320
};
struct Object_1441BD170_1
{
    Object_1441BD170* p00;                  // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1441BD170_4* p10;                // 0x10
    Object_1441BD170_4* p18;                // 0x18
    Object_1441BD170_4*** p20;              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int** p30;                              // 0x30
};
struct Object_1441BD170
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int an14[1];                            // 0x14
    char _unk0x18[0xFC];
    int an114[1];                           // 0x114
};

void* sub_0000000144153430(void*, int);   // 0x0000000144153430
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
int sub_00000001441BCDC0(int);   // 0x00000001441BCDC0

// 0x00000001441BD170
void* sub_00000001441BD170(void* pArg1, Object_1441BD170_3** pArg2, Object_1441BD170* pArg3)
{
    Object_1441BD170* pLocal1 = pArg3;
    Object_1441BD170_1* pLocal2 = (Object_1441BD170_1*)sub_00000001441534C0(pArg1, 1, 72);
    Object_1441BD170_2* pLocal3 = (*pArg2)->p20;
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (!pLocal2)
        return nullptr;
    pLocal2->p00 = pLocal1;
    pLocal2->n08 = pLocal1->n0C;
    pLocal2->p10 = pLocal3->p1320;
    pLocal2->p18 = &pLocal3->p1320[pLocal1->n10];
    int nLocal6 = pLocal2->p18->n00;
    pLocal2->p20 = (Object_1441BD170_4***)sub_00000001441534C0(pArg1, pLocal2->n08, 8);
    if (!pLocal2->p20)
        return nullptr;
    int nLocal7 = 0;
    int nLocal8;
    for (; nLocal7 < pLocal2->n08; ++nLocal7)
    {
        int nLocal9 = sub_00000001441BCDC0(pLocal1->an14[nLocal7]);
        if (nLocal9 != 0)
        {
            if (nLocal9 > nLocal5)
                nLocal5 = nLocal9;
            pLocal2->p20[nLocal7] = (Object_1441BD170_4**)sub_00000001441534C0(pArg1, nLocal9, 8);
            if (!pLocal2->p20[nLocal7])
                return nullptr;
            nLocal8 = 0;
            for (; nLocal8 < nLocal9; ++nLocal8)
            {
                if (pLocal1->an14[nLocal7] & 1 << nLocal8)
                {
                    pLocal2->p20[nLocal7][nLocal8] = &pLocal3->p1320[pLocal1->an114[nLocal4]];
                    ++nLocal4;
                }
            }
        }
    }
    pLocal2->n28 = 1;
    nLocal7 = 0;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        pLocal2->n28 *= pLocal2->n08;
    }
    pLocal2->n0C = nLocal5;
    pLocal2->p30 = (int**)sub_0000000144153430(pArg1, (int)((long long)pLocal2->n28 << 3));
    if (!pLocal2->p30)
        return nullptr;
    nLocal7 = 0;
    for (; nLocal7 < pLocal2->n28; ++nLocal7)
    {
        int nLocal10 = nLocal7;
        int nLocal11 = pLocal2->n28 / pLocal2->n08;
        pLocal2->p30[nLocal7] = (int*)sub_0000000144153430(pArg1, (int)((long long)nLocal6 << 2));
        if (!pLocal2->p30[nLocal7])
            return nullptr;
        nLocal8 = 0;
        for (; nLocal8 < nLocal6; ++nLocal8)
        {
            int nLocal12 = nLocal10 / nLocal11;
            nLocal10 -= nLocal12 * nLocal11;
            nLocal11 /= pLocal2->n08;
            pLocal2->p30[nLocal7][nLocal8] = nLocal12;
        }
    }
    return pLocal2;
}
