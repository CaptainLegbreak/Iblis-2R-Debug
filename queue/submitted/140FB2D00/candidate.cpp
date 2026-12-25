// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140FB2D00
bool sub_0000000140FB2D00(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    return !memcmp(pArg1, pArg2, nArg3);
}
