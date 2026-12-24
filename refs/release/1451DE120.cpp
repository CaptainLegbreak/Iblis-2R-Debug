// Starting point from Iblis-2R, Release 0x1412D1640 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001451DE120_String
{
    const char* szText;
    unsigned long long nLength;
};

struct sub_00000001451DE120_Object
{
    char _00[0x20];
    sub_00000001451DE120_String tVersion;
};

struct String_1400357E0
{
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};

// 0x00000001451DE120
sub_00000001451DE120_String* sub_00000001451DE120(sub_00000001451DE120_Object* pObject)
{
    if (!pObject->tVersion.nLength)
    {
        ((String_1400357E0*)(&pObject->tVersion))->assign("0.2.0", 5);
    }

    return &pObject->tVersion;
}
