// Starting point from Iblis-2R, Release 0x1412CE360 (another build of the same source): right about what the function does, not about Debug's exact form.
struct String_1400357E0;
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1412CE360
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10, top bit: inline storage, not owned
    char aInline[0x10];                     // 0x18
};

void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
void sub_00000001451D5FE0(void* pThis, String_1412CE360* pText);   // 0x00000001451D5FE0

// Passes an empty string to 0x1412CE8C0, then frees the string's storage if it owns any.
// 0x00000001451D5A50
void sub_00000001451D5A50(void* pThis)
{
    String_1412CE360 tText;
    sub_00000001403353E0(reinterpret_cast<String_1400357E0*>(&tText), "", 0);
    sub_00000001451D5FE0(pThis, &tText);
    if (!(tText.nCapacity & 0x8000000000000000))
    {
        char* pData = tText.pData;
        sub_00000001436E8960()->Free(pData);
    }
}
