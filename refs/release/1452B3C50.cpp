// Starting point from Iblis-2R, Release 0x1412E0BD0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Lock_1412E0BD0
{
    virtual void Vfunc0();
    virtual void Lock(bool bShared);
    virtual void Unlock();
};

struct LockGuard_1412E0BD0
{
    Lock_1412E0BD0* pLock;

    LockGuard_1412E0BD0(Lock_1412E0BD0* pLockIn) : pLock(pLockIn)
    {
        pLock->Lock(false);
    }

    ~LockGuard_1412E0BD0()
    {
        pLock->Unlock();
    }
};

struct Guarded_1412E0BD0
{
    char pad0[0x28];   // 0x00
    Lock_1412E0BD0* pLock;   // 0x28
    char pad30[0x8];   // 0x30
    void* pValue;   // 0x38
};

// 0x00000001452B3C50
void sub_00000001452B3C50(Guarded_1412E0BD0* pThis, void* pValue)
{
    LockGuard_1412E0BD0 tGuard(pThis->pLock);
    pThis->pValue = pValue;
}
