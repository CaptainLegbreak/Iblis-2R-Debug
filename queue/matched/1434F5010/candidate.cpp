// iblis: eh:sc
// Written from the Debug code; names without a source are placeholders.

struct Archive_1434F5010
{
    char _unk0x00[0x294];
    unsigned int n294;                  // 0x294
};
struct File_1434F5010
{
    char _unk0x00[0x130];
    Archive_1434F5010* p130;            // 0x130
};
struct Request_1434F5010
{
    char _unk0x00[0x18];
    File_1434F5010* p18;                // 0x18
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    long long n28;                      // 0x28
    int n30;                            // 0x30
};
struct RequestList_1434F5010;
struct RequestListLock_1434F5010
{
    RequestListLock_1434F5010();   // 0x00000001434FB640
    // iblis: differs a constructor
    ~RequestListLock_1434F5010();   // 0x00000001434FBB20
    // iblis: differs a destructor
    RequestList_1434F5010* operator->();   // 0x00000001434FBCC0
    // iblis: differs an operator
    char _unk0x00;
};
struct RequestList_1434F5010
{
    Request_1434F5010* Head();   // 0x00000001434FD430
    // iblis: differs a member function
    Request_1434F5010* Next(Request_1434F5010*);   // 0x00000001434FE260
    // iblis: differs a member function
};

int sub_0000000140903B90(void*);   // 0x0000000140903B90
// iblis: differs the types are placeholders
int sub_00000001434F4D80(Request_1434F5010*);   // 0x00000001434F4D80
// iblis: differs the types are placeholders
long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs milliseconds in eight bytes

// 0x00000001434F5010
void sub_00000001434F5010(void* lastarchive, unsigned int lastarchivelocation, Request_1434F5010** ppNearest, Request_1434F5010** ppNext, unsigned int* pnWait)
{
    *ppNearest = nullptr;
    *ppNext = nullptr;
    *pnWait = 0xFFFFFFFF;
    RequestListLock_1434F5010 tLock;
    unsigned int nBest = 0xFFFFFFFF;
    long long nNow = sub_0000000143701610();
    for (Request_1434F5010 *pRequest = tLock->Head(), *pNextRequest = nullptr; sub_0000000140903B90(pRequest) ? 0 : ((pNextRequest = tLock->Next(pRequest)), 1); pRequest = pNextRequest)
    {
        if (!sub_00000001434F4D80(pRequest))
        {
            continue;
        }
        unsigned int nPosition = 0;
        if (pRequest->p18->p130 && lastarchivelocation > pRequest->p18->p130->n294)
        {
            nPosition = lastarchivelocation - pRequest->p18->p130->n294;
        }
        unsigned int nDistance;
        if (pRequest->p18->p130 == lastarchive)
        {
            if (pRequest->n24 < nPosition)
            {
                nDistance = pRequest->n24 + 0x8000000;
            }
            else
            {
                nDistance = pRequest->n24 - nPosition;
            }
        }
        else
        {
            nDistance = 0xFFFFFFFE;
        }
        if (nDistance <= nBest)
        {
            nBest = nDistance;
            *ppNearest = pRequest;
        }
        long long nWait;
        if (nNow > pRequest->n28)
        {
            nWait = 0;
        }
        else
        {
            nWait = pRequest->n28 - nNow;
        }
        if (pRequest->n30)
        {
            nWait = nWait < 1000 ? nWait : 1000;
        }
        if (nWait <= *pnWait)
        {
            *pnWait = (unsigned int)nWait;
            *ppNext = pRequest;
        }
    }
}
