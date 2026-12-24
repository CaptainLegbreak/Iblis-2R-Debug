// Releases both short-string-optimised strings of the pair, second first, leaving them empty.

struct ShortString
{
    union
    {
        char* pData;            // 0x00 when the capacity is 16 or more
        char aBuffer[16];       // 0x00 otherwise
    };
    unsigned long long nSize;       // 0x10
    unsigned long long nCapacity;   // 0x18
};

struct StringPair_1413C6670
{
    ShortString tFirst;             // 0x00
    ShortString tSecond;            // 0x20
};

void sub_0000000140752EC0(void* pMemory, unsigned long long nBytes);

void Tidy(ShortString* pString);   // 0x00000001403AAEC0

// 0x00000001403AAF30
void sub_00000001403AAF30(StringPair_1413C6670* pPair)
{
    Tidy(&pPair->tSecond);
    Tidy(&pPair->tFirst);
}
