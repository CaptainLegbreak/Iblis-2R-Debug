// Starting point from Iblis-2R, Release 0x140AAFCD0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Callback_140AAFB00;
struct AsyncOp_140AAFB00;
void sub_000000014352CA50(Callback_140AAFB00* pCallback, AsyncOp_140AAFB00* pOp, void* pResult);   // 0x000000014352CA50

typedef void (*Completion_140AAFCD0)(Callback_140AAFB00* pCallback, AsyncOp_140AAFB00* pOp, void* pResult);

void* sub_000000014352B490(void* pTracker, void* pStorage, void* pKey, int nOffset, int nSize,
                           Completion_140AAFCD0 pfnCompletion, Callback_140AAFB00* pCallback, unsigned char nPriority,
                           int nFlags);   // 0x000000014352B490

struct Instance_140AAFCD0
{
    char unk0x000[0x08];
    void* pStorage;                         // 0x008
    char unk0x010[0x130 - 0x10];
    bool bSynchronous;                      // 0x130
    char unk0x131[7];
    void* pTracker;                         // 0x138
    char unk0x140[8];
    unsigned long long nOffset;             // 0x148
};

struct Request_140AAFCD0
{
    void* pOp;                              // 0x00
    unsigned long long nSize;               // 0x08
};

// Starts an async tact read of nSize bytes at the instance's running offset, which then moves past them. Priority 0
// maps to 0, 2 to 2 and anything else to 1; the completion reports to the callback when there is one.
// 0x0000000143520110
Request_140AAFCD0* sub_0000000143520110(Instance_140AAFCD0* pThis, Request_140AAFCD0* pResult, void* pKey,
                                        unsigned long long nSize, int nPriority, Callback_140AAFB00* pCallback)
{
    int nFlags = !pThis->bSynchronous ? 4 : 0;
    unsigned char nLevel;
    switch (nPriority)
    {
    case 0:
        nLevel = 0;
        break;
    case 1:
        nLevel = 1;
        break;
    case 2:
        nLevel = 2;
        break;
    default:
        nLevel = 1;
        break;
    }
    void* pOp = sub_000000014352B490(pThis->pTracker, pThis->pStorage, pKey, (int)pThis->nOffset, (int)nSize,
                                     pCallback ? sub_000000014352CA50 : nullptr, pCallback, nLevel, nFlags);
    pThis->nOffset += nSize;
    pResult->pOp = pOp;
    pResult->nSize = nSize;
    return pResult;
}
