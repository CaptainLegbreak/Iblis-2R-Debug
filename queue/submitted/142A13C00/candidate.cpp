// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000142A11480(void*, void*);   // 0x0000000142A11480
void sub_0000000142A12D50(void*, void*);   // 0x0000000142A12D50
extern "C" long long _Xtime_get_ticks();

// 0x0000000142A13C00
void* sub_0000000142A13C00(void* pArg1)
{
    void* pLocal1 = (void*)_Xtime_get_ticks();
    void* pLocal2;
    sub_0000000142A12D50(pArg1, sub_0000000142A11480(&pLocal2, &pLocal1));
    return pArg1;
}
