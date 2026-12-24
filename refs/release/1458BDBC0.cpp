// Starting point from Iblis-2R, Release 0x1413D1C40 (another build of the same source): right about what the function does, not about Debug's exact form.
class String_1413D1C40
{
public:
    String_1413D1C40(const char* szText, unsigned long long nLength)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, nLength);
    }
    String_1413D1C40* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class HashFunction_1413D1C40
{
public:
    String_1413D1C40 GetName() const;
};

// 0x00000001458BDBC0
String_1413D1C40 HashFunction_1413D1C40::GetName() const
{
    return String_1413D1C40("SHA-256", 7);
}
