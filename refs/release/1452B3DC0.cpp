// Starting point from Iblis-2R, Release 0x1412E0DB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001452B3DC0_Lock
{
    virtual void Slot00();
    virtual void Lock(int nFlags);
    virtual void Unlock();
};

struct sub_00000001452B3DC0_Guard
{
    sub_00000001452B3DC0_Lock* m_pLock;
    sub_00000001452B3DC0_Guard(sub_00000001452B3DC0_Lock* pLock) : m_pLock(pLock) { m_pLock->Lock(0); }
    ~sub_00000001452B3DC0_Guard() { m_pLock->Unlock(); }
};

struct sub_00000001452B3DC0_Object
{
    unsigned char aUnknown00[0x28];
    sub_00000001452B3DC0_Lock* pLock;
    unsigned char aUnknown30[72];
    void* value;
};

// 0x00000001452B3DC0
void* sub_00000001452B3DC0(sub_00000001452B3DC0_Object* pObject)
{
    sub_00000001452B3DC0_Guard guard(pObject->pLock);
    return pObject->value;
}
