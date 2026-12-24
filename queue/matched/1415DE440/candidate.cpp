
// Non-original: an argument passed as a class of one member; only the order of the register loads depends on it.
template<class T> struct Par_E { T n; __forceinline Par_E(T x) : n(x) {} };
extern "C" int __cdecl atexit(void (__cdecl* pfnFunc)());

void sub_0000000140135760();
void sub_0000000140512880();   // 0x0000000140512880

struct Initializer_000000014012C910
{
    Initializer_000000014012C910()
    {
        sub_0000000140135760();
        atexit(sub_0000000140512880);
    }
};

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

void sub_00000001403353E0(void* pObject, const void* pData, unsigned long long nSize);   // 0x00000001403353E0

struct Registry_1406014D0
{
    struct Group
    {
        char aUnk00[0x68];
        int nKey;                           // 0x68
        char aUnk6C[0x1C8 - 0x6C];
    };
    Group aGroups[1];
};
extern Registry_1406014D0 g_0000000141E99E90;
extern int g_PlayerIndex;
int sub_0000000140136200(Registry_1406014D0* pRegistry, int nKey);
int sub_0000000140135E60(Registry_1406014D0* pRegistry, int nGroup, Par_E<int> nValue);

struct StringView_1406014D0
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};

// A string with a 16-byte inline buffer; a negative capacity marks storage it does not own.
struct String_1406014D0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char aBuffer[0x10];                     // 0x18

    String_1406014D0(const char* pText, unsigned long long nLength)
    {
        sub_00000001403353E0(this, pText, nLength);
    }
    ~String_1406014D0();   // 0x0000000140335510
};

struct Request_1406014D0
{
    struct Ids { int nId; int nBaseId; } tIds = {};  // 0x00
    int nKind = 0;                          // 0x08
    String_1406014D0 sName;                 // 0x10
    void* p38 = nullptr;                    // 0x38

    Request_1406014D0(int nValue, bool bBase, const StringView_1406014D0& tName);   // 0x00000001415DDCC0
};

struct Handler_1406014D0;
void sub_00000001415DE530(Handler_1406014D0* pThis, Request_1406014D0* pRequest);   // 0x00000001415DE530

// Sends the request for the value, named by the view.
// 0x00000001415DE440
void sub_00000001415DE440(Handler_1406014D0* pThis, int nValue, const StringView_1406014D0* pName)
{
    Request_1406014D0 tRequest(nValue, true, *pName);
    sub_00000001415DE530(pThis, &tRequest);
}
