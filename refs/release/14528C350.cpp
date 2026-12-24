// Starting point from Iblis-2R, Release 0x1412F85A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014528C350_Lock
{
    virtual void Slot00();
    virtual void Lock(int nFlags);
    virtual void Unlock();
};

struct sub_000000014528C350_Guard
{
    sub_000000014528C350_Lock* m_pLock;
    sub_000000014528C350_Guard(sub_000000014528C350_Lock* pLock) : m_pLock(pLock) { m_pLock->Lock(0); }
    ~sub_000000014528C350_Guard() { m_pLock->Unlock(); }
};

struct sub_000000014528C350_Object
{
    unsigned char aUnknown00[0x40];
    sub_000000014528C350_Lock* pLock;
    unsigned char aUnknown48[0xE8];
    unsigned short value;
};

// 0x000000014528C350
unsigned short sub_000000014528C350(sub_000000014528C350_Object* pObject)
{
    sub_000000014528C350_Guard guard(pObject->pLock);
    return pObject->value;
}
