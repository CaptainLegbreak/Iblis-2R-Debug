// Starting point from Iblis-2R, Release 0x141473040 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef struct _RTL_SRWLOCK { void* Ptr; } SRWLOCK;
extern "C" __declspec(dllimport) void __stdcall AcquireSRWLockExclusive(SRWLOCK* pLock);
extern "C" __declspec(dllimport) void __stdcall ReleaseSRWLockExclusive(SRWLOCK* pLock);

struct IAllocator_415AEB00;
struct IAllocatorVtbl_85FD60
{
    void* pSlots[4];
    void (*Free)(IAllocator_415AEB00* pThis, void* pMemory);
};
struct IAllocator_415AEB00
{
    IAllocatorVtbl_85FD60* pVtbl;
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct String_1400357E0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18

    ~String_1400357E0()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pMemory = pData;
            IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
            pAllocator->pVtbl->Free(pAllocator, pMemory);
        }
    }
};

struct Node_00000001414724A0;
struct Tree_0000000141472430
{
    Node_00000001414724A0* pRoot;
};
void sub_0000000141472430(Tree_0000000141472430* pTree);

// The flow-control rules: a tree and its bookkeeping (0x28 bytes).
struct Entry_141473160
{
    Tree_0000000141472430 tTree;            // 0x00
    void* aData[4];                         // 0x08

    ~Entry_141473160() { sub_0000000141472430(&tTree); }
};

struct Table_141473160
{
    void operator=(Entry_141473160* pEntry);
};

struct Parsed_141473040
{
    bool bOk;                               // 0x00
    Entry_141473160 tRules;                 // 0x08
};

struct Json_141473040;
Parsed_141473040* sub_0000000141481C00(Parsed_141473040* pResult, const Json_141473040* pJson, int nVersion);
String_1400357E0* sub_0000000141480DB0(String_1400357E0* pResult, const Json_141473040* pJson);
int sub_000000014144F570();
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

struct FlowControl_141473040
{
    char pad00[0x58];
    int nVersion;                           // 0x58
    char pad5C[4];
    Table_141473160 tTable;                 // 0x60
    char pad61[0x27];
    SRWLOCK tLock;                          // 0x88

    bool sub_0000000145806760(const Json_141473040* pJson);
};

// Parses new flow-control rules and swaps them in under the lock; logs the rules text when they fail to parse.
// 0x0000000145806760
bool FlowControl_141473040::sub_0000000145806760(const Json_141473040* pJson)
{
    Parsed_141473040 tParsed;
    sub_0000000141481C00(&tParsed, pJson, nVersion);
    bool bResult;
    if (tParsed.bOk)
    {
        AcquireSRWLockExclusive(&tLock);
        tTable.operator=(&tParsed.tRules);
        ReleaseSRWLockExclusive(&tLock);
        if (sub_000000014144F570())
            sub_000000014144F570();
        bResult = true;
    }
    else
    {
        if (sub_000000014144F570() && sub_000000014144F570() <= 4)
        {
            String_1400357E0 tText;
            sub_0000000140B57020("Telemetry", 4, "<>", 0, "FlowControl: Failed to parse rules: '%s'", sub_0000000141480DB0(&tText, pJson)->pData);
        }
        bResult = false;
    }
    return bResult;
}
