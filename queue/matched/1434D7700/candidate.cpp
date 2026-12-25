// The code of 0x00000001435C1F40 with other addresses and constants; the names are placeholders.
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001434D7700
void* sub_00000001434D7700(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        memcpy(pArg1, pArg2, (long long)pArg3 << 3);
    }
    return pArg1;
}
