// Starting point from Iblis-2R, Release 0x1413B29A0 (another build of the same source): right about what the function does, not about Debug's exact form.
class String_00000001413B29A0
{
public:
    String_00000001413B29A0(const char* szText, unsigned long long nLength)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, nLength);
    }
    String_00000001413B29A0* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class Object_00000001413B29A0
{
public:
    String_00000001413B29A0 GetName() const;
};

// 0x000000014587B190
String_00000001413B29A0 Object_00000001413B29A0::GetName() const
{
    return String_00000001413B29A0("", 0);
}
