// The code of 0x0000000140538FE0 with other addresses and constants; the names are placeholders.
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001409BEA40
void* sub_00000001409BEA40(void* pArg1, void* pArg2)
{
    return memset(pArg1, 0, (long long)((char*)pArg2 - (char*)pArg1) >> 3 << 3);
}
