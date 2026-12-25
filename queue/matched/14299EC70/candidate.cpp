// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memchr(const void*, int, unsigned long long);

// 0x000000014299EC70
void* sub_000000014299EC70(void* pArg1, void* pArg2, char nArg3)
{
    void* pLocal1 = memchr(pArg1, nArg3, (unsigned long long)((char*)pArg2 - (char*)pArg1));
    return pLocal1;
}
