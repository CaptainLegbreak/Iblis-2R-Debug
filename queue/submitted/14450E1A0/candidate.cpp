// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014450E1A0
int sub_000000014450E1A0(unsigned int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1;
    if ((char)((unsigned char*)pArg2)[nArg1] <= 0)
    {
        nLocal1 = ((int*)pArg4)[-(char)((unsigned char*)pArg2)[nArg1]];
    }
    else
    {
        nLocal1 = sub_000000014450E1A0((char)((unsigned char*)pArg2)[nArg1], pArg2, pArg3, pArg4);
    }
    int nLocal2;
    if ((char)((unsigned char*)pArg2)[nArg1 + 1] <= 0)
    {
        nLocal2 = ((int*)pArg4)[-(char)((unsigned char*)pArg2)[nArg1 + 1]];
    }
    else
    {
        nLocal2 = sub_000000014450E1A0((char)((unsigned char*)pArg2)[nArg1 + 1], pArg2, pArg3, pArg4);
    }
    ((int*)((void**)pArg3 + (nArg1 >> 1)))[0] = nLocal1;
    ((int*)((void**)pArg3 + (nArg1 >> 1)))[1] = nLocal2;
    return nLocal1 + nLocal2;
}
