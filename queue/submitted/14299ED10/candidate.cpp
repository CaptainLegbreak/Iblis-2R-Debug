// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memchr(const void*, int, unsigned long long);

// 0x000000014299ED10
void* sub_000000014299ED10(void* pArg1, void* pArg2)
{
    void* pLocal1 = memchr(pArg1, 10, (unsigned long long)((char*)pArg2 - (char*)pArg1));
    return pLocal1 ? pLocal1 : pArg2;
}
