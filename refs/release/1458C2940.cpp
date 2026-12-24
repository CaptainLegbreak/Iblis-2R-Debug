// Starting point from Iblis-2R, Release 0x1413C4B30 (another build of the same source): right about what the function does, not about Debug's exact form.
class String_00000001413C4B30
{
public:
    String_00000001413C4B30(const char* szText, unsigned long long nLength)
        : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, nLength);
    }
    String_00000001413C4B30* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

// 0x00000001458C2940
String_00000001413C4B30 sub_00000001458C2940()
{
    return String_00000001413C4B30("base64", 6);
}
