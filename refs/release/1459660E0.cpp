// Starting point from Iblis-2R, Release 0x1413D9980 (another build of the same source): right about what the function does, not about Debug's exact form.
class String_00000001413D9980
{
public:
    String_00000001413D9980(const char* szText, unsigned long long nLength)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, nLength);
    }
    String_00000001413D9980* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class Algorithm_00000001413D9980
{
public:
    String_00000001413D9980 AlgorithmName() const;
};

// 0x00000001459660E0
String_00000001413D9980 Algorithm_00000001413D9980::AlgorithmName() const
{
    return String_00000001413D9980("Null_RNG", 8);
}
