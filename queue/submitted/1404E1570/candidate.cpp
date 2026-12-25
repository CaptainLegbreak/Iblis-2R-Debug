// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404E1090(void*, void*, void*, void*, void*, void*, void*, int);   // 0x00000001404E1090
int sub_00000001404E1BF0(void*, void*, void*, void*, void*, int);   // 0x00000001404E1BF0
void* sub_00000001404E2980(void*);   // 0x00000001404E2980
int sub_00000001404E3220(int, int);   // 0x00000001404E3220

// 0x00000001404E1570
int sub_00000001404E1570(void* pArg1, void* pArg2, long long nArg3, long long nArg4, long long* pArg5, int nArg6)
{
    long long nLocal1;
    if (!pArg5)
        pArg5 = &nLocal1;
    int nLocal2;
    sub_00000001404E2980(&nLocal2);
    int nLocal3 = sub_00000001404E1090(pArg1, pArg2, (void*)nArg3, (void*)nArg4, pArg5, nullptr, &nLocal2, nArg6);
    if (nLocal3 == 1)
    {
        nLocal3 = 3;
        if (sub_00000001404E3220(nArg6, 1) == 1)
        {
            int nLocal4 = 0xFFFD;
            nLocal3 = sub_00000001404E1BF0(&nLocal4, (void*)1, (void*)(nArg3 + *pArg5), (void*)(nArg4 - *pArg5), &nLocal1, nArg6);
            *pArg5 += nLocal1;
        }
    }
    return nLocal3;
}
