// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143B995C0(long long, int, int, int);   // 0x0000000143B995C0

// 0x0000000143B99760
void sub_0000000143B99760(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg2 * nArg3 * nArg5;
    void* pLocal2 = pArg1;
    int nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        sub_0000000143B995C0((long long)pLocal2, nArg2, nArg3, nArg5);
        pLocal2 = &((char*)pLocal2)[nLocal1];
    }
}
