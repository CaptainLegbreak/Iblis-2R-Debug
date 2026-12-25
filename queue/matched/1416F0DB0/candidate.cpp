// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcUtfState(int*);   // 0x00000001404E2980
int sub_00000001404E3220(int, int);   // 0x00000001404E3220
int sub_00000001416F08D0(int*, long long, short*, long long, long long*, long long*, unsigned int*, int);   // 0x00000001416F08D0

// 0x00000001416F0DB0
int sub_00000001416F0DB0(void* pArg1, void* pArg2, short* pArg3, long long nArg4, long long* pArg5, int nArg6)
{
    long long nLocal1;
    if (!pArg5)
        pArg5 = &nLocal1;
    int nLocal2;
    bcUtfState(&nLocal2);
    int nLocal3 = sub_00000001416F08D0((int*)pArg1, (long long)pArg2, pArg3, nArg4, pArg5, nullptr, (unsigned int*)(&nLocal2), nArg6);
    if (nLocal3 == 1)
    {
        nLocal3 = 3;
        if (sub_00000001404E3220(nArg6, 1) == 1)
        {
            int nLocal4 = 0xFFFD;
            nLocal3 = sub_00000001416F0DB0(&nLocal4, (void*)1, &pArg3[*pArg5], nArg4 - *pArg5, &nLocal1, nArg6);
            *pArg5 += nLocal1;
        }
    }
    return nLocal3;
}
