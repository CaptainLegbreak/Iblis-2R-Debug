// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001434D7750
void* sub_00000001434D7750(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        memcpy(pArg1, pArg2, (long long)pArg3 * 40);
    }
    return pArg1;
}
