// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memchr(const void*, int, unsigned long long);

// 0x0000000140DAA400
void* sub_0000000140DAA400(void* pArg1, int nArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1;
    return memchr(pLocal1, nArg2, nArg3);
}
