// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001439ECC70
int sub_00000001439ECC70(unsigned int nArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 2)
    {
        void* pLocal1 = pArg2;
        return ((int*)pLocal1)[nArg1];
    }
    if (nArg3 == 3)
    {
        void* pLocal2 = pArg2;
        return ((unsigned short*)pLocal2)[nArg1];
    }
    return 0;
}
