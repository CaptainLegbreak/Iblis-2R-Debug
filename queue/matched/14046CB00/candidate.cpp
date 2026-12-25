// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014046CB00
void* sub_000000014046CB00(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 << 2);
    return (int*)pArg1 + (nArg2);
}
