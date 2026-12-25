// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014041B4B0
void* sub_000000014041B4B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 1;
    memcpy(pArg3, pArg1, nLocal1 * 2);
    return (short*)pArg3 + (nLocal1);
}
