// Starting point from Iblis-2R, Release 0x140607800 (another build of the same source): right about what the function does, not about Debug's exact form.
// Refreshes the text at 0x200: when the flag at 0x1F6 is set and there is a source at 0x90, it is rebuilt from the
// value at 0x88 (0x140607080) and moved in; otherwise it is emptied and the flag at 0x1F7 is cleared.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
struct String_1400357E0
{
    String_1400357E0& assign(const char* pText, unsigned long long nLength);
};

struct String_14007A040
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    ~String_14007A040()
    {
        if (!bLocal)
        {
            char* pOld = pData;
            sub_00000001436E8960()->Free(pOld);
        }
    }

    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390

    String_14007A040& operator=(String_14007A040&& tOther)
    {
        MoveFrom(tOther);
        return *this;
    }
};

struct Panel_140607800
{
    char aUnknown000[0x88];
    void* p88;                    // 0x088
    void* p90;                    // 0x090
    char aUnknown098[0x1F6 - 0x98];
    bool b1F6;                    // 0x1F6
    bool b1F7;                    // 0x1F7
    char aUnknown1F8[0x200 - 0x1F8];
    String_14007A040 tText;       // 0x200

    String_14007A040 sub_0000000140607080(void* pSource);
    void sub_00000001415D8E20();
};

// 0x00000001415D8E20
void Panel_140607800::sub_00000001415D8E20()
{
    if (b1F6 && p90)
    {
        tText = sub_0000000140607080(p88);
    }
    else
    {
        ((String_1400357E0*)(&tText))->assign("", 0);
        b1F7 = false;
    }
}
