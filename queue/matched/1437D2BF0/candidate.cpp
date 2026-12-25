// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001437D2BF0
bool sub_00000001437D2BF0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (!pArg1)
    {
        return true;
    }
    unsigned int nLocal1 = 0;
    for (; (unsigned long long)nLocal1 < nArg3; ++nLocal1)
    {
        if (pArg1 == (void*)((long long*)pArg2)[nLocal1])
        {
            return true;
        }
    }
    return false;
}
