// Starting point from Iblis-2R, Release 0x140C05D60 (another build of the same source): right about what the function does, not about Debug's exact form.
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
    char* pData;                                     // 0x00
    unsigned long long nSize;                        // 0x08
    unsigned long long nCapacity;                    // 0x10
    char aBuffer[16];                                // 0x18

    String_1400357E0()
    {
        nSize = 0;
        pData = aBuffer;
        aBuffer[0] = 0;
        nCapacity = 0x800000000000000Full;
    }
    ~String_1400357E0()
    {
        if (!(nCapacity & 0x8000000000000000))
        {
            void* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
        }
    }
};

void sub_0000000140BD57E0(void* p, const char* szFormat, ...);
const char* sub_0000000140C05CF0(unsigned int nCode);
void sub_0000000140B57020(const char*, int, const char*, int, const char*, ...);

struct Request_0000000140BDB5F0;
struct Name_0000000140BDB5F0
{
    const char* szName;                              // 0x00
};

// Logs a failed request on the error-report channel: the request's message formatted with its name, the code's
// text and the code. Nothing is logged for code 0.
// 0x0000000143E1FA90
void sub_0000000143E1FA90(Request_0000000140BDB5F0* pRequest, const char* pFormat, int nStatus, Name_0000000140BDB5F0* pName)
{
    if (!nStatus)
        return;
    String_1400357E0 tMessage;
    sub_0000000140BD57E0(&tMessage, pFormat, pName->szName);
    sub_0000000140B57020("BGSErrorReportHelper", 4, "<>", 0, "%s %s[Code: %d]", tMessage.pData, sub_0000000140C05CF0(nStatus), nStatus);
}
