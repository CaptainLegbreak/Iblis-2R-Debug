// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001436B9020(void*, void*, void*, void*);   // 0x00000001436B9020

// 0x000000014368AD70
unsigned char sub_000000014368AD70(void* pArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = sub_00000001436B9020(pArg1, (void*)0xFFFFFFFFFFFFFFFFULL, (void*)0xFFFFFFFFFFFFFFFFULL, 0);
    if (!nLocal2)
    {
        nLocal1 = 0;
    }
    return (unsigned char)nLocal1;
}
