// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0
int sub_0000000143AEA650(void*);   // 0x0000000143AEA650

// 0x000000014299FDB0
void* sub_000000014299FDB0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    nLocal1 = sub_0000000143AEA650(pArg1);
    void* pLocal3;
    if (nLocal1 != -1 && !sub_0000000143AE93C0(pArg1, 0, 2) && (nLocal2 = sub_0000000143AEA650(pArg1), nLocal2 != -1) && !sub_0000000143AE93C0(pArg1, nLocal1, 0))
    {
        pLocal3 = (void*)(long long)nLocal2;
    }
    else
    {
        pLocal3 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    return pLocal3;
}
