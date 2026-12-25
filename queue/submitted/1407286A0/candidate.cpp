// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001407286A0
bool sub_00000001407286A0(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 1; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1])
        {
            return true;
        }
    }
    return false;
}
