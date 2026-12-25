// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B94C0;
struct Object_1441B94C0_1;
struct Object_1441B94C0_2;
struct Object_1441B94C0_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1324];
    int n1328;                              // 0x1328
};
struct Object_1441B94C0_1
{
    Object_1441B94C0* p00;                  // 0x00
    float** p08;                            // 0x08
    void** p10;                             // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
};
struct Object_1441B94C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_1441B94C0_2* p20;                // 0x20
};

// 0x00000001441B94C0
int sub_00000001441B94C0(Object_1441B94C0_1* pArg1, void*** pArg2)
{
    Object_1441B94C0* pLocal1 = pArg1->p00;
    Object_1441B94C0_2* pLocal2 = pLocal1->p20;
    int nLocal3 = pLocal2->n1328;
    int nLocal4 = pLocal2->an00[pArg1->n30] >> nLocal3 + 1;
    int nLocal5 = pLocal2->an00[0] >> nLocal3 + 1;
    int nLocal6 = pLocal2->an00[1] >> nLocal3 + 1;
    if (pArg1->n20 < 0)
        return 0;
    int nLocal7;
    int nLocal8;
    if (pArg1->n38 == nLocal6)
    {
        nLocal7 = 0;
        for (; nLocal7 < pLocal1->n04; ++nLocal7)
        {
            float* pLocal9 = pArg1->p08[nLocal7];
            nLocal8 = 0;
            for (; nLocal8 < nLocal6; ++nLocal8)
            {
                float fLocal10 = pLocal9[nLocal8];
                pLocal9[nLocal8] = pLocal9[nLocal8 + nLocal6];
                pLocal9[nLocal8 + nLocal6] = fLocal10;
            }
        }
        pArg1->n1C -= nLocal6;
        pArg1->n20 -= nLocal6;
        pArg1->n38 = 0;
    }
    if ((pArg1->n2C ^ pArg1->n30) == 1)
    {
        nLocal7 = 0;
        for (; nLocal7 < pLocal1->n04; ++nLocal7)
        {
            float* pLocal11 = pArg1->p08[nLocal7];
            float* pLocal12 = &pArg1->p08[nLocal7][(nLocal6 - nLocal5) / 2];
            nLocal8 = (nLocal6 + nLocal5) / 2 - 1;
            for (; nLocal8 >= 0; --nLocal8)
            {
                pLocal12[nLocal8] = pLocal11[nLocal8];
            }
        }
        pArg1->n20 = (nLocal6 - nLocal5) / 2 + pArg1->n20;
        pArg1->n1C = (nLocal6 - nLocal5) / 2 + pArg1->n1C;
    }
    else if (pArg1->n2C == 0)
    {
        nLocal7 = 0;
        for (; nLocal7 < pLocal1->n04; ++nLocal7)
        {
            float* pLocal13 = pArg1->p08[nLocal7];
            float* pLocal14 = (float*)((long long)(&pArg1->p08[nLocal7][nLocal6]) - ((long long)nLocal5 << 2));
            nLocal8 = nLocal5 - 1;
            for (; nLocal8 >= 0; --nLocal8)
            {
                pLocal14[nLocal8] = pLocal13[nLocal8];
            }
        }
        pArg1->n20 = nLocal6 - nLocal5 + pArg1->n20;
        pArg1->n1C = nLocal6 - nLocal5 + pArg1->n1C;
    }
    if (pArg2)
    {
        for (int nLocal15 = 0; nLocal15 < pLocal1->n04; ++nLocal15)
        {
            pArg1->p10[nLocal15] = &pArg1->p08[nLocal15][pArg1->n20];
        }
        *pArg2 = pArg1->p10;
    }
    return nLocal6 + nLocal4 - pArg1->n20;
}
