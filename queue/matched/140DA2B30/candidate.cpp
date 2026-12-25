// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140D75BD0(void*, void*);   // 0x0000000140D75BD0
void sub_0000000140E08C70(void*, unsigned short);   // 0x0000000140E08C70

// 0x0000000140DA2B30
void sub_0000000140DA2B30(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140D75BD0(pArg1, pArg2);
    int nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        sub_0000000140E08C70(pLocal1, ((unsigned short*)pArg3)[nLocal2]);
    }
}
