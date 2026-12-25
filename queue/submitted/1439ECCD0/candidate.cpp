// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001439ECCD0
void* sub_00000001439ECCD0(unsigned int nArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 1)
    {
        void* pLocal1 = pArg2;
        return (void*)((long long*)pLocal1)[nArg1];
    }
    if (nArg3 == 2)
    {
        void* pLocal2 = pArg2;
        return &((char*)pArg4)[(unsigned int)((int*)pLocal2)[nArg1]];
    }
    void* pLocal3 = pArg2;
    return &((char*)pArg4)[(unsigned int)((unsigned short*)pLocal3)[nArg1]];
}
