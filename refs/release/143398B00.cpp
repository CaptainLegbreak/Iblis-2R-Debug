// Starting point from Iblis-2R, Release 0x1409C29D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Key_1409C29D0
{
    void* pHandle;
    unsigned long long nVersion;
};

struct Options_1409C29D0
{
    unsigned char nKind;
    bool bFirst;
    bool bSecond;
    int nIndex;
};

struct Request_1409C29D0
{
    Key_1409C29D0 tKey;
    Options_1409C29D0 tOptions;
};

inline Request_1409C29D0 MakeRequest(void* pHandle, unsigned char nKind, bool bFirst, bool bSecond, int nIndex)
{
    Request_1409C29D0 tRequest;
    tRequest.tKey.pHandle = pHandle;
    tRequest.tKey.nVersion = 0;
    tRequest.tOptions.nKind = nKind;
    tRequest.tOptions.bFirst = bFirst;
    tRequest.tOptions.bSecond = bSecond;
    tRequest.tOptions.nIndex = nIndex;
    return tRequest;
}

class Queue_1409C29D0
{
public:
    char aPad0[0x18];
};

void sub_00000001433C0AE0(Queue_1409C29D0* pQueue, const Request_1409C29D0* pRequest);   // 0x00000001433C0AE0

class Owner_1409C29D0
{
public:
    void Enqueue(void* pHandle, bool bFirst, bool bSecond, int nIndex);

    char aPad0[0x38];
    Queue_1409C29D0 tQueue;   // 0x38
};

// Queues a kind-6 request for the handle.
// 0x0000000143398B00
void Owner_1409C29D0::Enqueue(void* pHandle, bool bFirst, bool bSecond, int nIndex)
{
    Request_1409C29D0 tRequest = MakeRequest(pHandle, 6, bFirst, bSecond, nIndex);
    sub_00000001433C0AE0(&tQueue, &tRequest);
}
