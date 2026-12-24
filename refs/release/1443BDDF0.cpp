// Starting point from Iblis-2R, Release 0x140DCBE00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Forwards a stored request's fields to its handler and reports success.
struct sub_00000001443BDDF0_Request
{
    void* pTarget;            // +0x000
    void* pContext;           // +0x008
    char aData[0x180];        // +0x010
    int nArg0;                // +0x190
    int nArg1;                // +0x194
    int nArg2;                // +0x198
};

void sub_0000000140DCB8D0(void* pTarget, void* pContext, void* pData, int nArg0, int nArg1, int nArg2);

// 0x00000001443BDDF0
int sub_00000001443BDDF0(sub_00000001443BDDF0_Request* pRequest)
{
    sub_0000000140DCB8D0(pRequest->pTarget, pRequest->pContext, pRequest->aData, pRequest->nArg0, pRequest->nArg1, pRequest->nArg2);
    return 1;
}
