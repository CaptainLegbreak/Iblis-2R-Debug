// Starting point from Iblis-2R, Release 0x140C7B7D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Binds the panel to the SafeScreenPercent option, then refreshes it.
struct String_14007A040
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
unsigned long long sub_0000000140362210(const char* pString, unsigned long long nHash);   // 0x0000000140362210

struct Panel_140C7B7D0;
struct Setting_0000000140093760;
// Binds a named option of the source to the panel.
void sub_0000000140C8D9A0(Panel_140C7B7D0* pPanel, unsigned long long nKey, Setting_0000000140093760* pSource, String_14007A040* pName);
void sub_0000000143EDC4C0(void* pPanel);   // 0x0000000143EDC4C0
struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140095FF0();

// 0x0000000143F41690
void sub_0000000143F41690(Panel_140C7B7D0* pPanel)
{
    String_14007A040 tName;
    sub_00000001403353E0((String_1400357E0*)&tName, "SafeScreenPercent", 17);
    Setting_0000000140093760* pSource = sub_0000000140095FF0();
    unsigned long long nKey = sub_0000000140362210("etSafeScreenPercent", 0xaf640e4c86024182ull);
    sub_0000000140C8D9A0(pPanel, nKey, pSource, &tName);
    if (!tName.bLocal)
    {
        char* pData = tName.pData;
        sub_00000001436E8960()->Free(pData);
    }
    sub_0000000143EDC4C0(pPanel);
}
