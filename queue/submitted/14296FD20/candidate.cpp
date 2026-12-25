// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014296FD20
void* sub_000000014296FD20(unsigned long long nArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 < 0 && (void*)nArg1 < (char*)pArg3 - nArg2)
    {
        return pArg3;
    }
    if (nArg2 > 0 && (void*)nArg1 > (char*)pArg4 - nArg2)
    {
        return pArg4;
    }
    return (void*)(nArg1 + nArg2);
}
