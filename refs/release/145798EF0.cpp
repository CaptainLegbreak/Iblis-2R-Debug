// Starting point from Iblis-2R, Release 0x141469930 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

struct Unk141469930Text
{
    char unk0x00[0x20];
};

struct Unk141469930
{
    char unk0x00[0x58];
    const char* pText;                      // 0x58
    unsigned long long nLength;             // 0x60

    Unk141469930Text GetText() const;
};

// 0x0000000145798EF0
Unk141469930Text Unk141469930::GetText() const
{
    Unk141469930Text tText;
    sub_00000001403353E0((String_1400357E0*)&tText, (const char*)pText, nLength);
    return tText;
}
