// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void free(void*);
void* sub_0000000143BB77E0(void*, int, int, int, int, void*);   // 0x0000000143BB77E0

// 0x0000000143BB36F0
int sub_0000000143BB36F0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    int nLocal2;
    void* pLocal1 = sub_0000000143BB77E0(pArg6, nArg7, nArg3, nArg4, nArg5, &nLocal2);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal3 = pArg1;
    ((void (*)(void*, void*, int))pLocal3)(pArg2, pLocal1, nLocal2);
    free(pLocal1);
    return 1;
}
