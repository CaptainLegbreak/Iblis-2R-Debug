// Starting point from Iblis-2R, Release 0x141246730 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000144F14520  read a text value from a source into this object's name; when it is missing, reset to the
// defaults (kind 8, size 400) with an empty value
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct StringView;
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0

// Blizzard's string: the capacity's top bit is set while the text is in aBuffer.
struct StringView
{
    StringView& assign(const char* pText, unsigned long long nLength);
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    StringView()
    {
        nSize = 0;
        aBuffer[0] = 0;
        pData = aBuffer;
        nCapacity = 15;
        bLocal = 1;
    }
    explicit StringView(const char* szText)
    {
        sub_00000001403353E0((String_1400357E0*)this, szText, 0);
    }
    ~StringView()
    {
        if (!bLocal)
        {
            char* pText = pData;
            sub_00000001436E8960()->Free(pText);
        }
    }
};

struct Source_1412434B0;
bool sub_00000001412434B0(Source_1412434B0* pSource, StringView* pValue);

struct Connection_1412468E0
{
    char pad00[0x78];
    char tName[0x50];               // 0x78
    int nSize;                      // 0xC8
    char padCC[0xF8 - 0xCC];
    int nKind;                      // 0xF8

    void sub_0000000144F14520(Source_1412434B0* pSource);
};
void sub_0000000144F146C0(Connection_1412468E0* pThis, const StringView& tStatus);   // 0x0000000144F146C0

// 0x0000000144F14520
void Connection_1412468E0::sub_0000000144F14520(Source_1412434B0* pSource)
{
    StringView tValue;
    if (!sub_00000001412434B0(pSource, &tValue))
    {
        nKind = 8;
        nSize = 400;
        sub_0000000144F146C0(this, StringView(""));
    }
    else
        ((StringView*)tName)->assign(tValue.pData, tValue.nSize);
}
