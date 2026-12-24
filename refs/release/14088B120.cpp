// Starting point from Iblis-2R, Release 0x14130DE30 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StreamBuf_14130DFD0
{
    virtual void Slot0();
    virtual void Lock();
    virtual void Unlock();                  // 0x10
    virtual void Slot18(); virtual void Slot20(); virtual void Slot28(); virtual void Slot30();
    virtual void Slot38(); virtual void Slot40(); virtual void Slot48(); virtual void Slot50();
    virtual void Slot58(); virtual void Slot60();
    virtual int Sync();                     // 0x68
};

struct Ostream_14130DFD0;

struct Ios_14130DFD0
{
    void* pVtbl;                            // 0x00
    void* p08;                              // 0x08
    int nState;                             // 0x10
    char pad14[0x04];
    int nFlags;                             // 0x18: 2 is unitbuf
    char pad1C[0x48 - 0x1C];
    StreamBuf_14130DFD0* pStreamBuf;        // 0x48
    Ostream_14130DFD0* pTie;                // 0x50
};

void sub_000000014088A8E0(void* pStream, int nState);   // 0x000000014088A8E0

// An output stream: word 0 points at its virtual-base table, whose second entry is the offset of the ios part.
struct Ostream_14130DFD0
{
    const int* pVbtable;
    Ios_14130DFD0* Ios() { return reinterpret_cast<Ios_14130DFD0*>(reinterpret_cast<char*>(this) + pVbtable[1]); }

    // ostream::_Osfx: flush a unitbuf stream that is still good.
    __forceinline void Osfx()
    {
        if (Ios()->nState == 0 && (Ios()->nFlags & 2))
        {
            if (Ios()->pStreamBuf->Sync() == -1)
                sub_000000014088A8E0(Ios(), Ios()->nState | 4);
        }
    }
};

struct Sentry_14130DFD0
{
    Ostream_14130DFD0* pStream;             // 0x00
    bool bOk;                               // 0x08

    __forceinline ~Sentry_14130DFD0()
    {
        pStream->Osfx();
        StreamBuf_14130DFD0* pStreamBuf = pStream->Ios()->pStreamBuf;
        if (pStreamBuf)
            pStreamBuf->Unlock();
    }
};
Sentry_14130DFD0* sub_000000014130DFD0(Sentry_14130DFD0* pThis, Ostream_14130DFD0* pStream);

// ostream::flush: syncs the stream buffer under a sentry, setting badbit when that fails.
// 0x000000014088B120
Ostream_14130DFD0* sub_000000014088B120(Ostream_14130DFD0* pThis)
{
    StreamBuf_14130DFD0* pStreamBuf = pThis->Ios()->pStreamBuf;
    if (pStreamBuf)
    {
        Sentry_14130DFD0 tSentry;
        sub_000000014130DFD0(&tSentry, pThis);
        if (tSentry.bOk && pStreamBuf->Sync() == -1)
            sub_000000014088A8E0(pThis->Ios(), pThis->Ios()->nState | 4);
    }
    return pThis;
}
