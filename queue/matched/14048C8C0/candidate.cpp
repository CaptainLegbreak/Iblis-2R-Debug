// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014048C8C0
void* sub_000000014048C8C0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 3;
    memcpy(pArg3, pArg1, nLocal1 << 3);
    return (void**)pArg3 + (nLocal1);
}
