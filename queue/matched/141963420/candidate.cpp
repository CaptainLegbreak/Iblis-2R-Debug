// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001419691D0(void*, void*, void*, void*);   // 0x00000001419691D0

// 0x0000000141963420
int sub_0000000141963420(short* pArg1, void* pArg2, long long* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = 0;
    long long nLocal2 = 0;
    long long nLocal3 = (long long)((char*)pArg2 - 1);
    int nLocal4 = sub_00000001419691D0(pArg1, (void*)nLocal3, pArg4, pArg5);
    if (nLocal4 < 0 || (unsigned long long)(long long)nLocal4 > nLocal3)
    {
        pArg1 = &pArg1[nLocal3];
        *pArg1 = 0;
        nLocal2 = nLocal3;
        nLocal1 = 0x8007007A;
    }
    else if ((long long)nLocal4 == nLocal3)
    {
        pArg1 = &pArg1[nLocal3];
        *pArg1 = 0;
        nLocal2 = nLocal3;
    }
    else
        nLocal2 = nLocal4;
    if (pArg3)
        *pArg3 = nLocal2;
    return nLocal1;
}
