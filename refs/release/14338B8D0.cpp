// Starting point from Iblis-2R, Release 0x1409C28D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Queues a request keyed by a handle with the given options.
struct Key_1409C28D0
{
    void* pHandle;
    unsigned long long nVersion;
};

struct Options_1409C28D0
{
    unsigned char bKind;
    bool bFirst;
    bool bSecond;
    int nIndex;
};

struct Request_1409C28D0
{
    Key_1409C28D0 tKey;
    Options_1409C28D0 tOptions;
};

inline Request_1409C28D0 MakeRequest(void* pHandle, unsigned char bKind, bool bFirst, bool bSecond)
{
    Request_1409C28D0 tRequest;
    tRequest.tKey.pHandle = pHandle;
    tRequest.tKey.nVersion = 0;
    tRequest.tOptions.bKind = bKind;
    tRequest.tOptions.bFirst = bFirst;
    tRequest.tOptions.bSecond = bSecond;
    tRequest.tOptions.nIndex = -1;
    return tRequest;
}

class Queue_1409C28D0
{
public:
    char aPad0[0x38];
};

void sub_00000001433C0AE0(Queue_1409C28D0* pQueue, const Request_1409C28D0* pRequest);   // 0x00000001433C0AE0

class Owner_1409C28D0
{
public:
    void Enqueue(void* pHandle, bool bFirst, bool bSecond);

    char aPad0[0x38];
    Queue_1409C28D0 tQueue;
};

// 0x000000014338B8D0
void Owner_1409C28D0::Enqueue(void* pHandle, bool bFirst, bool bSecond)
{
    Request_1409C28D0 tRequest = MakeRequest(pHandle, 1, bFirst, bSecond);
    sub_00000001433C0AE0(&tQueue, &tRequest);
}
