// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B4090;
struct Object_1441B4090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int* p08;                               // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int* p28;                               // 0x28
};

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
float sub_00000001441B3EF0(int);   // 0x00000001441B3EF0
int sub_00000001441B4090(Object_1441B4090*);   // 0x00000001441B4090

// 0x00000001441B3B30
void* sub_00000001441B3B30(void* pArg1, Object_1441B4090* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = 0;
    if (pArg2->n10 == 1 || pArg2->n10 == 2)
    {
        float fLocal2 = sub_00000001441B3EF0(pArg2->n14);
        float fLocal3 = sub_00000001441B3EF0(pArg2->n18);
        float* pLocal4 = (float*)sub_00000001441534C0(pArg1, nArg3 * pArg2->n00, 4);
        if (!pLocal4)
            return nullptr;
        int nLocal5;
        int nLocal6;
        int nLocal7;
        switch (pArg2->n10)
        {
        case 1:
            nLocal5 = sub_00000001441B4090(pArg2);
            nLocal6 = 0;
            for (; nLocal6 < pArg2->n04; ++nLocal6)
            {
                if (pArg4 && pArg2->p08[nLocal6] != 0 || !pArg4)
                {
                    float fLocal8 = 0.0f;
                    int nLocal9 = 1;
                    nLocal7 = 0;
                    for (; nLocal7 < pArg2->n00; ++nLocal7)
                    {
                        int nLocal10 = nLocal6 / nLocal9 % nLocal5;
                        float fLocal11 = (float)pArg2->p28[nLocal10];
                        fLocal11 = (float)sub_0000000143AB2F50((double)fLocal11) * fLocal3 + fLocal2 + fLocal8;
                        if (pArg2->n20 != 0)
                            fLocal8 = fLocal11;
                        if (pArg4)
                            pLocal4[pArg4[nLocal1] * pArg2->n00 + nLocal7] = fLocal11;
                        else
                            pLocal4[nLocal1 * pArg2->n00 + nLocal7] = fLocal11;
                        nLocal9 *= nLocal5;
                    }
                    ++nLocal1;
                }
            }
            break;
        case 2:
            nLocal6 = 0;
            for (; nLocal6 < pArg2->n04; ++nLocal6)
            {
                if (pArg4 && pArg2->p08[nLocal6] != 0 || !pArg4)
                {
                    float fLocal12 = 0.0f;
                    nLocal7 = 0;
                    for (; nLocal7 < pArg2->n00; ++nLocal7)
                    {
                        float fLocal13 = (float)pArg2->p28[nLocal6 * pArg2->n00 + nLocal7];
                        fLocal13 = (float)sub_0000000143AB2F50((double)fLocal13) * fLocal3 + fLocal2 + fLocal12;
                        if (pArg2->n20 != 0)
                            fLocal12 = fLocal13;
                        if (pArg4)
                            pLocal4[pArg4[nLocal1] * pArg2->n00 + nLocal7] = fLocal13;
                        else
                            pLocal4[nLocal1 * pArg2->n00 + nLocal7] = fLocal13;
                    }
                    ++nLocal1;
                }
            }
        }
        return pLocal4;
    }
    return nullptr;
}
