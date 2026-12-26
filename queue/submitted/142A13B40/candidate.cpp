extern "C" long long _Query_perf_frequency(void);
long long sub_00000001439F6A50();   // 0x00000001439F6A50
void* sub_0000000142A11450(void*, void*);   // 0x0000000142A11450
void* sub_0000000142A12D20(void*, void*);   // 0x0000000142A12D20

// 0x0000000142A13B40
void* sub_0000000142A13B40(void* pArg1)
{
    long long nLocal1 = _Query_perf_frequency();
    long long nLocal2 = sub_00000001439F6A50();
    long long nSec = nLocal2 / nLocal1 * 1000000000;
    long long nFrac = nLocal2 % nLocal1 * 1000000000 / nLocal1;
    long long nTotal = nSec + nFrac;
    long long nDst;
    sub_0000000142A12D20(pArg1, sub_0000000142A11450((void*)&nDst, (void*)&nTotal));
    return pArg1;
}
