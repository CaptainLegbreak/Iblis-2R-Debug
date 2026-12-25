// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000143405110
void* sub_0000000143405110(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        sub_000000014533D970(pArg2, (void*)1);
        memcpy(pArg1, pArg2, (long long)nArg3 << 1);
    }
    return pArg1;
}
