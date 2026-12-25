// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001437183F0(unsigned long long);   // 0x00000001437183F0
void sub_0000000143718A50(unsigned long long, int*, int*);   // 0x0000000143718A50

// 0x0000000143718AE0
void sub_0000000143718AE0(unsigned long long nArg1, void* pArg2, void* pArg3)
{
    if (nArg1 >= 256)
    {
        unsigned long long nLocal1 = (long long)((1 << sub_00000001437183F0(nArg1) - 5) - 1);
        nArg1 += nLocal1;
    }
    sub_0000000143718A50(nArg1, (int*)pArg2, (int*)pArg3);
}
