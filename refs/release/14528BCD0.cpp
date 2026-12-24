// Starting point from Iblis-2R, Release 0x1412F7DB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Sets one value under the object's lock: takes the lock, stores the value, releases the lock.
struct sub_000000014528BCD0_Lock
{
    virtual void Slot0();
    virtual void Acquire(int nMode);
    virtual void Release();
};

struct sub_000000014528BCD0_Owner
{
    char unk0x00[0x40];
    sub_000000014528BCD0_Lock* pLock;   // +0x40
    char unk0x48[0x18];
    void* pValue;                     // +0x60
};

struct sub_000000014528BCD0_Guard
{
    sub_000000014528BCD0_Lock* pLock;

    explicit sub_000000014528BCD0_Guard(sub_000000014528BCD0_Lock* pTarget) : pLock(pTarget)
    {
        pLock->Acquire(0);
    }
    ~sub_000000014528BCD0_Guard()
    {
        pLock->Release();
    }
};

// 0x000000014528BCD0
void sub_000000014528BCD0(sub_000000014528BCD0_Owner* pThis, void* pValue)
{
    sub_000000014528BCD0_Guard tGuard(pThis->pLock);
    pThis->pValue = pValue;
}
