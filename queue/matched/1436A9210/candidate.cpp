// Equality of two byte ranges: same length and memcmp equal. Written from the disassembly.

extern "C" int __cdecl memcmp(const void* pFirst, const void* pSecond, unsigned long long nSize);

// 0x00000001436A9210
int sub_00000001436A9210(const void* pFirst, unsigned long long nFirstSize, const void* pSecond, unsigned long long nSecondSize)
{
    if (nFirstSize == nSecondSize && memcmp(pFirst, pSecond, nFirstSize) == 0)
    {
        return 1;
    }

    return 0;
}
