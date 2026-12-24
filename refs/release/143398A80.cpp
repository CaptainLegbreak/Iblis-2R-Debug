// Starting point from Iblis-2R, Release 0x1409C2980 (another build of the same source): right about what the function does, not about Debug's exact form.
// Queues a request keyed by a handle with the given options.
struct Key_1409C2980
{
    void* pHandle;
    unsigned long long nVersion;
};

struct Options_1409C2980
{
    unsigned char bKind;
    bool bFirst;
    bool bSecond;
    int nIndex;
};

struct Request_1409C2980
{
    Key_1409C2980 tKey;
    Options_1409C2980 tOptions;
};

inline Request_1409C2980 MakeRequest(void* pHandle, unsigned char bKind, bool bFirst, bool bSecond)
{
    Request_1409C2980 tRequest;
    tRequest.tKey.pHandle = pHandle;
    tRequest.tKey.nVersion = 0;
    tRequest.tOptions.bKind = bKind;
    tRequest.tOptions.bFirst = bFirst;
    tRequest.tOptions.bSecond = bSecond;
    tRequest.tOptions.nIndex = -1;
    return tRequest;
}

class Queue_1409C2980
{
public:
    char aPad0[0x38];
};

void sub_00000001433C0AE0(Queue_1409C2980* pQueue, const Request_1409C2980* pRequest);   // 0x00000001433C0AE0

class Owner_1409C2980
{
public:
    void Enqueue(void* pHandle, bool bFirst, bool bSecond);

    char aPad0[0x38];
    Queue_1409C2980 tQueue;
};

// 0x0000000143398A80
void Owner_1409C2980::Enqueue(void* pHandle, bool bFirst, bool bSecond)
{
    Request_1409C2980 tRequest = MakeRequest(pHandle, 2, bFirst, bSecond);
    sub_00000001433C0AE0(&tQueue, &tRequest);
}
