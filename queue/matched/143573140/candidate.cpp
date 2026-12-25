// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143573140
void* sub_0000000143573140(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        memcpy(pArg1, pArg2, (long long)pArg3 * 64);
    }
    return pArg1;
}
