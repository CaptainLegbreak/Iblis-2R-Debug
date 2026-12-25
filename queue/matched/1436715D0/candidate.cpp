// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436715D0;
struct Object_1436715D0_1;
struct Object_1436715D0_2;
struct Object_1436715D0_3;
struct Object_1436715D0_4;
struct Object_1436715D0_4
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* ap08[1];                          // 0x08
};
struct Object_1436715D0_3
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* ap08[1];                          // 0x08
};
struct Object_1436715D0_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x20];
};
struct Object_1436715D0_1
{
    char _unk0x00[0x8];
    Object_1436715D0_1* p08;                // 0x08
};
struct Object_1436715D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1436715D0_1* p08;                // 0x08
    char _unk0x10[0x17A];
    unsigned char n18A;                     // 0x18A
};

int sub_0000000143674A00(void*, void*);   // 0x0000000143674A00

// 0x00000001436715D0
int sub_00000001436715D0(Object_1436715D0* pArg1, Object_1436715D0_3* pArg2, Object_1436715D0_4* pArg3, void* pArg4, int* pArg5)
{
    int nLocal1 = -1;
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
        return 1;
    if (pArg1->n18A)
        return 8;
    Object_1436715D0_1* pLocal2 = pArg1->p08;
    while (pLocal2)
    {
        Object_1436715D0_2 tLocal3;
        int nLocal4 = sub_0000000143674A00(pLocal2, &tLocal3);
        for (int nLocal5 = 0; nLocal5 < 5; ++nLocal5)
        {
            void* pLocal6 = (void*)-1;
            if (nLocal4 & 1 << nLocal5 && tLocal3.ap00[nLocal5] < (void*)-1)
            {
                do
                {
                    unsigned int nLocal7 = 0;
                    for (; nLocal7 < pArg2->n00; ++nLocal7)
                    {
                        if (pArg2->ap08[(unsigned long long)nLocal7] == tLocal3.ap00[nLocal5])
                            break;
                    }
                    if (nLocal7 == pArg2->n00 && pArg2->n00 < 64)
                    {
                        pArg2->ap08[(unsigned long long)nLocal7] = tLocal3.ap00[nLocal5];
                        ++pArg2->n00;
                    }
                } while (0);
                pLocal6 = tLocal3.ap00[nLocal5];
            }
            if (nLocal4 & 1 << nLocal5 + 16 && tLocal3.ap00[nLocal5] < (void*)-1)
            {
                do
                {
                    unsigned int nLocal8 = 0;
                    for (; nLocal8 < pArg3->n00; ++nLocal8)
                    {
                        if (pArg3->ap08[(unsigned long long)nLocal8] == tLocal3.ap00[nLocal5])
                            break;
                    }
                    if (nLocal8 == pArg3->n00 && pArg3->n00 < 64)
                    {
                        pArg3->ap08[(unsigned long long)nLocal8] = tLocal3.ap00[nLocal5];
                        ++pArg3->n00;
                    }
                } while (0);
                pLocal6 = tLocal3.ap00[nLocal5];
            }
            if (pLocal6 == (void*)-1)
                break;
            if ((int)pLocal6 > nLocal1)
                nLocal1 = (int)pLocal6;
        }
        pLocal2 = pLocal2->p08;
    }
    *pArg5 = nLocal1;
    return 0;
}
