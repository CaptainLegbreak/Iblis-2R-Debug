// Starting point from Iblis-2R, Release 0x140AF0E10 (another build of the same source): right about what the function does, not about Debug's exact form.


#include <cstring>

int sub_0000000140B4BC10(const char* szFirst, const char* szSecond);

static inline const char* FindChar_0000000140AF0E10(const char* pString, char c)
{
    char ch = *pString;
    while (ch != c)
    {
        if (!ch)
            return nullptr;
        ch = *++pString;
    }
    return pString;
}

// True for a name made of 16 hex digits followed by ".lru".
// 0x000000014364B490
bool sub_000000014364B490(const char* pName)
{
    if (strlen(pName) < 20)
        return false;
    unsigned long long nDigits = 0;
    for (; pName[nDigits]; ++nDigits)
    {
        if (!FindChar_0000000140AF0E10("0123456789aAbBcCdDeEfF", pName[nDigits]))
            break;
    }
    if (nDigits != 16)
        return false;
    return sub_0000000140B4BC10((const char*)((void*)(pName + 16)), (const char*)((void*)".lru")) == 0;
}
