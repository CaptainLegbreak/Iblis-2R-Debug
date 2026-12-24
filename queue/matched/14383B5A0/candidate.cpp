extern "C" unsigned long long strlen(const char* sz);
#pragma intrinsic(strlen)

class String_00000001407529B0
{
public:
    // Inlined across files (LTCG).
    String_00000001407529B0(const char* szText);   // 0x0000000140885AA0

    String_00000001407529B0* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class Named_1413C2040
{
public:
    String_00000001407529B0 GetName() const;

    char pad00[0x28];                       // 0x00
    const char* szName;                     // 0x28
};

// 0x000000014383B5A0
String_00000001407529B0 Named_1413C2040::GetName() const
{
    return String_00000001407529B0(szName);
}
