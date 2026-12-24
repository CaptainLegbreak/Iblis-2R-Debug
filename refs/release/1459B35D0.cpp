// Starting point from Iblis-2R, Release 0x1414289B0 (another build of the same source): right about what the function does, not about Debug's exact form.
class String_00000001414289B0
{
public:
    String_00000001414289B0(const char* szText, unsigned long long nLength)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, nLength);
    }
    String_00000001414289B0* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class Algorithm_00000001414289B0
{
public:
    String_00000001414289B0 AlgorithmName() const;
};

// 0x00000001459B35D0
String_00000001414289B0 Algorithm_00000001414289B0::AlgorithmName() const
{
    return String_00000001414289B0("TLS-PRF", 7);
}
