// Starting point from Iblis-2R, Release 0x1412C7210 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" unsigned long long strlen(const char* szText);
#pragma intrinsic(strlen)
class String_1412C7210
{
public:
    String_1412C7210(const char* szText, unsigned long long nLength);
    String_1412C7210(const char* szText)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, strlen(szText));
    }
    String_1412C7210* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

const char* _Syserror_map(int nError);   // 0x00000001439F48C0

class IostreamCategory_1412C7210
{
public:
    String_1412C7210 Message(int nError) const;
};

// 0x000000014088B610
String_1412C7210 IostreamCategory_1412C7210::Message(int nError) const
{
    if (nError == 1)
        return String_1412C7210("iostream stream error", 21);
    return String_1412C7210(_Syserror_map(nError));
}
