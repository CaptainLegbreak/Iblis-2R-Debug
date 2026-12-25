// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014052CAE0(void*, void*, void*, int);   // 0x000000014052CAE0

// 0x0000000140526040
unsigned char sub_0000000140526040(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    sub_000000014052CAE0(pArg1, pArg2, &nLocal1, 1);
    if (nLocal1)
    {
        return (unsigned char)(*(unsigned char*)&nArg3);
    }
    return 0;
}
