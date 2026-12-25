// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DD5090
void* sub_0000000140DD5090(void* pArg1, long long nArg2, int nArg3)
{
    if (nArg2 <= 0)
    {
        return pArg1;
    }
    memset(pArg1, *(unsigned char*)&nArg3, (unsigned long long)nArg2);
    return (char*)pArg1 + nArg2;
}
