// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014355A9F0
void* sub_000000014355A9F0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (nArg3)
    {
        return memcpy(pArg1, pArg2, (unsigned long long)nArg3 << 3);
    }
}
