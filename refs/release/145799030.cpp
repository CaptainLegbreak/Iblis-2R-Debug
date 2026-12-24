// Starting point from Iblis-2R, Release 0x140BB57D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Returns a copy of the object's stored name.

struct String
{
    unsigned char a[32];
};

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Object
{
    unsigned char pad0[0xF8];
    const char* pName;
    unsigned long long nNameLength;
    String GetName() const;
};

// 0x0000000145799030
String Object::GetName() const
{
    String name;
    sub_00000001403353E0((String_1400357E0*)&name, (const char*)pName, nNameLength);
    return name;
}
