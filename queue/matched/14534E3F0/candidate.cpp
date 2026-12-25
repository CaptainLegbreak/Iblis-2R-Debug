// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


char sub_0000000145345890(char);   // 0x0000000145345890

// 0x000000014534E3F0
bool sub_000000014534E3F0(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        if (!sub_0000000145345890((char)((unsigned char*)pArg1)[nLocal1]) && ((char)((unsigned char*)pArg1)[nLocal1] < 48 || (char)((unsigned char*)pArg1)[nLocal1] > 57))
        {
            return false;
        }
    }
    return true;
}
