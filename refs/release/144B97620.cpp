// Starting point from Iblis-2R, Release 0x141119680 (another build of the same source): right about what the function does, not about Debug's exact form.

struct IAllocator
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct DefaultAllocator
{
    const void* pVtbl;
};
extern const char g_000000014169B820[];
extern DefaultAllocator g_DefaultAllocator;
extern IAllocator* g_pAllocator;

// The inlined global allocator getter: installs the default allocator on first use.
inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
    {
        g_DefaultAllocator.pVtbl = g_000000014169B820;
        g_pAllocator = reinterpret_cast<IAllocator*>(&g_DefaultAllocator);
    }
    return g_pAllocator;
}
struct Owned
{
    virtual void* DeletingDestructor(unsigned int nFlags) = 0;
};
struct Message_141119680
{
    const void* pVtbl;                      // 0x00
    char aMembers[0x10];                    // 0x08
    Owned* pOwned;                          // 0x18
    void* pBuffer;                          // 0x20
};
extern const char g_000000014167F0C8[];
void sub_00000001456DAEA0(void* pMember);   // 0x00000001456DAEA0
extern char g_00000001416E0E48[];
extern Message_141119680* g_0000000141D20818;

static inline void FreeBuffer(void* pBuffer)
{
    IAllocator* pAllocator = GetAllocator();
    if (pBuffer)
        pAllocator->Free(pBuffer);
}

// Destructor of a generated message: deletes the owned submessage unless this is the default instance, frees its
// buffer, then destroys the members.
// 0x0000000144B97620
void sub_0000000144B97620(Message_141119680* pMessage)
{
    // non-original: the class's vtable store, written once per branch so it stays after the default-instance check
    if (pMessage != g_0000000141D20818)
    {
        pMessage->pVtbl = g_00000001416E0E48;
        if (pMessage->pOwned)
            pMessage->pOwned->DeletingDestructor(1);
    }
    else
        pMessage->pVtbl = g_00000001416E0E48;
    FreeBuffer(pMessage->pBuffer);
    sub_00000001456DAEA0(&pMessage->aMembers[0x0]);
    pMessage->pVtbl = g_000000014167F0C8;
}
