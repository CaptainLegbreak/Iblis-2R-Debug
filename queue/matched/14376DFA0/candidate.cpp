// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014376DFA0
void* sub_000000014376DFA0(void* pArg1, void* pArg2, void* pArg3)
{
    return pArg3 ? memcpy(pArg1, pArg2, (long long)pArg3 << 2) : pArg1;
}
