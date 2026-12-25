// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140940C90
void* sub_0000000140940C90(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 << 3);
    return (void**)pArg1 + (nArg2);
}
