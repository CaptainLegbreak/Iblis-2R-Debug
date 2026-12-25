// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437D29B0(void*, void**, int);   // 0x00000001437D29B0
void sub_00000001437D2E20(void*, void*);   // 0x00000001437D2E20
int sub_00000001437D2EF0(void*, void*, int);   // 0x00000001437D2EF0

// 0x00000001437D2A90
int sub_00000001437D2A90(void* pArg1, unsigned int nArg2, unsigned int nArg3, void** pArg4, unsigned int nArg5)
{
    unsigned int nLocal1;
    for (; nArg2 > 0; nArg2 -= nLocal1)
    {
        nLocal1 = nArg2 > nArg5 ? nArg5 : nArg2;
        sub_00000001437D2EF0(pArg1, pArg4, nLocal1);
    }
    unsigned int nLocal2 = sub_00000001437D29B0(pArg1, pArg4, nArg5);
    if (nLocal2 < nArg5 || nArg3 >= nArg5)
        return nLocal2;
    pArg4 = &pArg4[(unsigned long long)nArg3];
    nArg5 -= nArg3;
    unsigned int nLocal3;
    do
    {
        nLocal3 = sub_00000001437D29B0(pArg1, pArg4, nArg5);
        nLocal2 += nLocal3;
    } while (nLocal3 == nArg5);
    if (nLocal3 > 0)
    {
        sub_00000001437D2E20(pArg4, &pArg4[(unsigned long long)nLocal3]);
        sub_00000001437D2E20(&pArg4[(unsigned long long)nLocal3], &pArg4[(unsigned long long)nArg5]);
        sub_00000001437D2E20(pArg4, &pArg4[(unsigned long long)nArg5]);
    }
    return nLocal2;
}
