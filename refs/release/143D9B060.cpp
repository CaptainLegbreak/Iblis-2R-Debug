// Starting point from Iblis-2R, Release 0x140BDB810 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143D9B060_Handler
{
    virtual void Unknown00() = 0;
    virtual void Invoke(const int* pCode, void* pContext) = 0;
};

union sub_0000000143D9B060_HandlerSlot
{
    unsigned char nLow;
    unsigned long long nTagged;   // bit 0 set: a heap handler; clear: the handler is stored here
};

struct Name_0000000140BDB5F0
{
    unsigned char aUnknown00[0x28];
    sub_0000000143D9B060_HandlerSlot handler;
};

struct Request_0000000140BDB5F0
{
    unsigned char aUnknown00[8];
    Name_0000000140BDB5F0 context;
};

void sub_0000000143E1FA90(Request_0000000140BDB5F0* pRequest, const char* pFormat, int nStatus, Name_0000000140BDB5F0* pName);   // 0x0000000143E1FA90

// 0x0000000143D9B060
void sub_0000000143D9B060(Request_0000000140BDB5F0* pRequest, const int* pCode)
{
    int nCode = *pCode;
    Name_0000000140BDB5F0* pContext = &pRequest->context;
    sub_0000000143E1FA90(pRequest, "Failed to reject invite from %s", nCode, pContext);
    void* pHandler = &pContext->handler;
    if ((pContext->handler.nLow & 1) != 0)
    {
        pHandler = reinterpret_cast<void*>(*static_cast<unsigned long long*>(pHandler) & ~1ULL);
    }
    static_cast<sub_0000000143D9B060_Handler*>(pHandler)->Invoke(&nCode, pContext);
}
