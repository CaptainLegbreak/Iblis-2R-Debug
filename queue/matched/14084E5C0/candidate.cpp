// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0

// 0x000000014084E5C0
int sub_000000014084E5C0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg3 && nArg2 >= 0)
    {
        return sub_00000001404E7DE0(pArg1, (void*)"+%d", nArg2);
    }
    return sub_00000001404E7DE0(pArg1, (void*)"%d", nArg2);
}
