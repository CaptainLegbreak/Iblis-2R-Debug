// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAE2A0;
struct Object_140CAE2A0_1;
struct Object_140CAE2A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140CAE2A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_0000000140CBBA50(void*, void*);   // 0x0000000140CBBA50
void* sub_0000000140CBFC10(void*);   // 0x0000000140CBFC10

// 0x0000000140CAE2A0
int sub_0000000140CAE2A0(int nArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140CBFC10(pArg3); ++nLocal2)
    {
        Object_140CAE2A0* pLocal3 = (Object_140CAE2A0*)sub_0000000140CBBA50(pArg3, (void*)nLocal2);
        if (pLocal3->n00 <= nArg1 && pLocal3->n04 > 0)
            nLocal1 += pLocal3->n04;
    }
    if (nLocal1 <= 0)
        return -1;
    int nLocal4 = sub_0000000140491100(pArg2, nLocal1);
    for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140CBFC10(pArg3); ++nLocal5)
    {
        Object_140CAE2A0_1* pLocal6 = (Object_140CAE2A0_1*)sub_0000000140CBBA50(pArg3, (void*)nLocal5);
        if (pLocal6->n00 > nArg1 || pLocal6->n04 <= 0)
            continue;
        if (nLocal4 < pLocal6->n04)
            return (int)nLocal5;
        nLocal4 -= pLocal6->n04;
    }
    return -1;
}
