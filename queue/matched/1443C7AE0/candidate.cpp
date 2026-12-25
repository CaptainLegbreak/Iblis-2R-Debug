// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001443C71B0(void*, int);   // 0x00000001443C71B0

// 0x00000001443C7AE0
int sub_00000001443C7AE0(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 = nLocal1 << 1 | sub_00000001443C71B0(pArg3, ((unsigned char*)pArg1)[nLocal2]);
    }
    return nLocal1;
}
