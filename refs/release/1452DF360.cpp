// Starting point from Iblis-2R, Release 0x1412E4A30 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct Text_1412E4A30
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity;
    char aBuffer[16];

    __forceinline Text_1412E4A30(const char* pText, unsigned long long nLength)
    {
        sub_00000001403353E0((String_1400357E0*)this, pText, nLength);
    }
    __forceinline ~Text_1412E4A30()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pText = pData;
            sub_00000001436E8960()->Free(pText);
        }
    }
};

struct RequestBody;
struct RequestTarget;
struct RequestSource;
struct RequestContext;
void sub_00000001412E6BC0(RequestSource* pSource, RequestBody* pBody, RequestTarget* pTarget, void* pExtra, bool bFlag, RequestContext* pContext);

struct OnceRequest
{
    char unk0x00[0x8];          // 0x00
    RequestSource* pSource;     // 0x08
    char aBody[0x28];           // 0x10 (RequestBody)
    RequestTarget* pTarget;     // 0x38
    bool bStarted;              // 0x40
};

// 0x00000001452DF360
// Starts the request once, with an empty context and the extra argument.
int sub_00000001452DF360(OnceRequest* pRequest, void* pExtra)
{
    if (pRequest->bStarted)
        return 0;
    pRequest->bStarted = true;
    RequestSource* pSource = pRequest->pSource;
    Text_1412E4A30 tContext("", 0);
    sub_00000001412E6BC0(pSource, (RequestBody*)pRequest->aBody, pRequest->pTarget, pExtra, true, (RequestContext*)&tContext);
    return 0;
}
