// Starting point from Iblis-2R, Release 0x1414A1EB0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" unsigned long long strlen(const char* sz);
void* sub_0000000140752A90(void* p, const char* sz, unsigned long long nLength);

struct String_00000001414A1EB0
{
    char aBuffer[16];               // 0x00
    unsigned long long nSize;       // 0x10
    unsigned long long nCapacity;   // 0x18
};

// Formats a signed number as decimal text into a new string.
// 0x0000000145A5B470
String_00000001414A1EB0* sub_0000000145A5B470(String_00000001414A1EB0* pResult, int nValue)
{
    // the original keeps the result pointer in a 16-byte stack slot (an unwind guard), as 0x1414A1F70 does
    String_00000001414A1EB0* volatile apGuard[2];
    apGuard[0] = pResult;
    char aDigits[24];
    char* pNext = &aDigits[23];
    *pNext = 0;
    bool bNegative = nValue < 0;
    unsigned int nMagnitude = bNegative ? 0 - (unsigned int)nValue : (unsigned int)nValue;
    do
    {
        *--pNext = (char)('0' + nMagnitude % 10);
        nMagnitude /= 10;
    } while (nMagnitude != 0);
    if (bNegative)
        *--pNext = '-';
    pResult->nSize = 0;
    pResult->nCapacity = 15;
    pResult->aBuffer[0] = 0;
    sub_0000000140752A90(pResult, pNext, strlen(pNext));
    return pResult;
}
