// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001439ECCD0
void* sub_00000001439ECCD0(unsigned int h, void* tableBase, int nArg3, void* srcBase)
{
    if (nArg3 == 1)
    {
        void* pLocal1 = tableBase;
        return (void*)((long long*)pLocal1)[h];
    }
    if (nArg3 == 2)
    {
        void* pLocal2 = tableBase;
        return &((char*)srcBase)[(unsigned int)((int*)pLocal2)[h]];
    }
    void* pLocal3 = tableBase;
    return &((char*)srcBase)[(unsigned int)((unsigned short*)pLocal3)[h]];
}
