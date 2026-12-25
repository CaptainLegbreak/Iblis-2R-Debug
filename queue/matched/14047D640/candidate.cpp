// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014047D640
void* sub_000000014047D640(void* pArg1, unsigned long long nArg2, char nArg3)
{
    return nArg2 ? memset(pArg1, nArg3, nArg2) : pArg1;
}
