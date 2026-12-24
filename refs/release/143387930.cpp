// Starting point from Iblis-2R, Release 0x1409C2AD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Queues a request keyed by a handle with fixed options.
struct Key_1409C2AD0
{
    void* pHandle;
    unsigned long long nVersion;
};

struct Options_1409C2AD0
{
    unsigned char nKind;
    unsigned char nFirst;
    unsigned char nSecond;
    int nIndex;
};

struct Request_1409C2AD0
{
    Key_1409C2AD0 tKey;
    Options_1409C2AD0 tOptions;
};

inline Request_1409C2AD0 MakeRequest(void* pHandle, unsigned long long nVersion, unsigned char nKind, unsigned char nFirst, unsigned char nSecond)
{
    Request_1409C2AD0 tRequest;
    tRequest.tKey.pHandle = pHandle;
    tRequest.tKey.nVersion = nVersion;
    tRequest.tOptions.nKind = nKind;
    tRequest.tOptions.nFirst = nFirst;
    tRequest.tOptions.nSecond = nSecond;
    tRequest.tOptions.nIndex = -1;
    return tRequest;
}

class Queue_1409BDE50
{
public:
    char aPad0[0x18];
};

struct OverrideRecord_1409ED820;
void sub_00000001433C0AE0(Queue_1409BDE50* pQueue, const OverrideRecord_1409ED820* pRequest);   // 0x00000001433C0AE0

class Owner_1409C2AD0
{
public:
    void Enqueue(void* pHandle, unsigned long long nVersion);

    char aPad0[0x38];
    Queue_1409BDE50 tQueue;
};

// 0x0000000143387930
void Owner_1409C2AD0::Enqueue(void* pHandle, unsigned long long nVersion)
{
    Request_1409C2AD0 tRequest = MakeRequest(pHandle, nVersion, 12, 0x80, 0x80);
    sub_00000001433C0AE0(&tQueue, reinterpret_cast<const OverrideRecord_1409ED820*>(&tRequest));
}
