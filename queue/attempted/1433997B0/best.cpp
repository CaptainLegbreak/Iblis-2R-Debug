struct sub_00000001433997B0_Result
{
    sub_00000001433997B0_Result() : nValue(0) {}

    unsigned long long nValue;
};

struct sub_00000001433997B0_Lock
{
    void* pPtr;   // an SRWLOCK: the cache fields at +0x30 sit right after it
};

struct sub_00000001433997B0_Cache
{
    unsigned char aUnknown00[0x28];
    sub_00000001433997B0_Lock lock;

    sub_00000001433997B0_Result Get();
    sub_00000001433997B0_Result GetUnlocked();   // 0x0000000143399C70
};

extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(sub_00000001433997B0_Lock* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(sub_00000001433997B0_Lock* pLock);

struct sub_00000001433997B0_Guard
{
    explicit sub_00000001433997B0_Guard(sub_00000001433997B0_Lock* pLock) : m_pLock(pLock) { AcquireSRWLockExclusive(m_pLock); }
    ~sub_00000001433997B0_Guard() { ReleaseSRWLockExclusive(m_pLock); }

    sub_00000001433997B0_Lock* m_pLock;
};



// 0x00000001433997B0
sub_00000001433997B0_Result sub_00000001433997B0_Cache::Get()
{
    sub_00000001433997B0_Guard guard(&lock);
    return GetUnlocked();
}
