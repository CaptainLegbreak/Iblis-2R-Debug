// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x0000000143319910
void* sub_0000000143319910(void* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = Allocate(pArg1, (int)((unsigned long long)nArg3 << 2), 4);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        ((int*)pLocal1)[nLocal2] = ((int*)pArg2)[nLocal2];
    }
    return pLocal1;
}
