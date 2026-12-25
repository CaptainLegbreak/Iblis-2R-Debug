// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014511F120(void*);   // 0x000000014511F120

// 0x0000000145124890
void* sub_0000000145124890(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 1; ++nLocal1)
    {
        ((int*)pArg1)[nLocal1] = -1;
    }
    sub_000000014511F120(pArg1);
    return pArg1;
}
