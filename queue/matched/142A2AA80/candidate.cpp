// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000142A2A570(unsigned long long, void*);   // 0x0000000142A2A570
int sub_0000000142A2A6B0(void*, void*);   // 0x0000000142A2A6B0

// 0x0000000142A2AA80
int sub_0000000142A2AA80(int nArg1, void* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 2:
        return sub_0000000142A2A570((unsigned long long)pArg2, pArg3);
    case 23:
        return sub_0000000142A2A6B0(pArg2, pArg3);
    default:
        return 0;
    }
}
