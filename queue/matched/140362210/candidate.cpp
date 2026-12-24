// FNV-1a over a NUL-terminated string, continuing from the given hash.

// 0x0000000140362210
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash)
{
    return *pString ? sub_0000000140362210(pString + 1, (nHash ^ (unsigned char)*pString) * 0x100000001B3ull) : nHash;
}
