// The code of 0x0000000143573140 with other addresses and constants; the names are placeholders.
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143595650
void* sub_0000000143595650(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        memcpy(pArg1, pArg2, (long long)pArg3 * 44);
    }
    return pArg1;
}
