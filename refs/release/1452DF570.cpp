// Starting point from Iblis-2R, Release 0x1412E4AF0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct RequestBody;
struct RequestTarget;
struct RequestSource;
struct RequestContext;

struct OnceRequest
{
    char unk0x00[0x8];          // 0x00
    RequestSource* pSource;     // 0x08
    char aBody[0x28];           // 0x10 (RequestBody)
    RequestTarget* pTarget;     // 0x38
    bool bStarted;              // 0x40
};

void sub_00000001412E6BC0(RequestSource* pSource, RequestBody* pBody, RequestTarget* pTarget, void* pExtra, bool bFlag, RequestContext* pContext);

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

// Blizzard's string as a request context: text, length, capacity (top bit: the text is in the local buffer), buffer.
struct Text_1412E4AF0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[16];                       // 0x18

    template <unsigned long long N> Text_1412E4AF0(const char (&szText)[N])
    {
        sub_00000001403353E0((String_1400357E0*)this, szText, N - 1);
    }
    ~Text_1412E4AF0()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};

// Starts the request once with the context "disconnect".
// 0x00000001452DF570
void sub_00000001452DF570(OnceRequest* pRequest)
{
    if (pRequest->bStarted)
        return;
    pRequest->bStarted = true;
    RequestSource* pSource = pRequest->pSource;
    Text_1412E4AF0 tContext("disconnect");
    sub_00000001412E6BC0(pSource, (RequestBody*)pRequest->aBody, pRequest->pTarget, nullptr, false, (RequestContext*)&tContext);
}
