// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140547820
void* sub_0000000140547820(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (nArg3)
    {
        memcpy(pArg1, pArg2, nArg3);
    }
    return pArg1;
}
