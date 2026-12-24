// Starting point from Iblis-2R, Release 0x140BDB700 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Name_0000000140BDB5F0
{
    void* aWords[5];
};

struct Callback_0000000140BDB700
{
    virtual void Slot0();
    virtual void Invoke(int* pStatus, Name_0000000140BDB5F0* pName);
};

struct CallbackSlot_0000000140BDB700
{
    unsigned long long nRaw;
    Callback_0000000140BDB700* Get()
    {
        if (*(unsigned char*)this & 1)
            return (Callback_0000000140BDB700*)(nRaw & ~1ull);
        return (Callback_0000000140BDB700*)this;
    }
};

struct Pending_0000000140BDB700
{
    Name_0000000140BDB5F0 name;            // 0x00
    CallbackSlot_0000000140BDB700 done;    // 0x28
};

struct Request_0000000140BDB5F0
{
    void* pUnknown;                        // 0x00
    Pending_0000000140BDB700 pending;      // 0x08
};

void sub_0000000143E1FA90(Request_0000000140BDB5F0* pRequest, const char* pFormat, int nStatus, Name_0000000140BDB5F0* pName);   // 0x0000000143E1FA90

// 0x0000000143D9AC60
void sub_0000000143D9AC60(Request_0000000140BDB5F0* pRequest, const int* pStatus)
{
    int nStatus = *pStatus;
    Pending_0000000140BDB700* pPending = &pRequest->pending;
    sub_0000000143E1FA90(pRequest, "Failed to revoke invite sent to %s", nStatus, &pPending->name);
    pPending->done.Get()->Invoke(&nStatus, &pPending->name);
}
