// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001436216C0
void sub_00000001436216C0(void* pArg1, unsigned int nArg2, unsigned long long nArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1, nArg3 = nArg3 >> 8)
    {
        ((unsigned char*)pArg1)[nArg2 - 1 - nLocal1] = (unsigned char)(nArg3 & 255);
    }
}
