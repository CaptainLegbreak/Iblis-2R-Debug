// Starting point from Iblis-2R, Release 0x140B57380 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* sub_00000001437DD010_Args;

void* sub_00000001400C5D20();
int sub_00000001414F1794(unsigned long long nOptions, char* pBuffer, unsigned long long nCount, const char* pFormat, void* pLocale, sub_00000001437DD010_Args args);
int sub_0000000140B57090(char* pBuffer, unsigned long long nCount, const char* pFormat, sub_00000001437DD010_Args args);

// The CRT's inline _vsprintf_l: an unbounded format with the legacy termination option.
inline int sub_00000001437DD010_Format(char* pBuffer, const char* pFormat, void* pLocale, sub_00000001437DD010_Args args)
{
    int nResult = sub_00000001414F1794(*static_cast<unsigned long long*>(sub_00000001400C5D20()) | 1, pBuffer, (unsigned long long)-1, pFormat, pLocale, args);
    return nResult < 0 ? -1 : nResult;
}

// Formats an argument list into a buffer of nCount characters, truncating and terminating it; 0x7FFFFFFF means
// unbounded. Returns the length written.
// 0x00000001437DD010
long long sub_00000001437DD010(char* pBuffer, unsigned long long nCount, const char* pFormat, sub_00000001437DD010_Args args)
{
    if (nCount)
    {
        if (nCount != 0x7FFFFFFF)
        {
            long long nResult = sub_0000000140B57090(pBuffer, nCount, pFormat, args);
            if ((unsigned long long)nResult >= nCount)
            {
                nResult = nCount - 1;
                pBuffer[nResult] = 0;
            }
            return nResult;
        }
        return sub_00000001437DD010_Format(pBuffer, pFormat, nullptr, args);
    }
    return 0;
}
