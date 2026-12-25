// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140538FE0
void* sub_0000000140538FE0(void* pArg1, void* pArg2)
{
    return memset(pArg1, 0, (long long)((char*)pArg2 - (char*)pArg1) >> 2 << 2);
}
