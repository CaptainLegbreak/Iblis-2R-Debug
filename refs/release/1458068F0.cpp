// Starting point from Iblis-2R, Release 0x141473160 (another build of the same source): right about what the function does, not about Debug's exact form.
// Builds an entry for the given key; when that succeeds, adds it to the table under the lock. Returns whether it was added.
struct _RTL_SRWLOCK { void* Ptr; };
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(_RTL_SRWLOCK* pLock);
int sub_000000014144F570();

struct Entry_141473160
{
    void* apData[5];
    ~Entry_141473160();
};

struct Built_141473160
{
    bool bOk;                       // 0x00
    Entry_141473160 tEntry;         // 0x08
};

Built_141473160 sub_0000000141481250(void* pKey, int nKind);

struct Table_141473160
{
    void operator=(Entry_141473160* pEntry);
};

struct Owner_141473160
{
    char aPad0[0x58];
    int nKind;                      // 0x58
    char aPad5C[0x04];
    Table_141473160 tTable;         // 0x60
    char aPad61[0x27];
    _RTL_SRWLOCK tLock;             // 0x88
};

// 0x00000001458068F0
bool sub_00000001458068F0(Owner_141473160* pThis, void* pKey)
{
    Built_141473160 tBuilt = sub_0000000141481250(pKey, pThis->nKind);
    if (tBuilt.bOk)
    {
        AcquireSRWLockExclusive(&pThis->tLock);
        pThis->tTable.operator=(&tBuilt.tEntry);
        ReleaseSRWLockExclusive(&pThis->tLock);
        if (sub_000000014144F570())
            sub_000000014144F570();
        return true;
    }
    if (sub_000000014144F570())
        sub_000000014144F570();
    return false;
}
