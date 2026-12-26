struct Dispatch { void* p00[7]; int* p38; };
struct Record { int nCode; int nFlags; };
extern "C" void __GSHandlerCheckCommon(void*, Dispatch*, int*);
extern "C" int __CxxFrameHandler3(Record*, void*, void*, Dispatch*);
// 0x000000014536C1B0
int sub_000000014536C1B0(Record* pRecord, void* pFrame, void* pContext, Dispatch* pDispatch)
{
    int* pData = pDispatch->p38 + 1;
    __GSHandlerCheckCommon(pFrame, pDispatch, pData);
    int nFlags = *pData;
    int nCall;
    int nResult;
    if ((pRecord->nFlags & 0x66) == 0)
    {
        nCall = nFlags & 1;
    }
    else
    {
        nCall = nFlags & 2;
    }
    if (nCall)
    {
        nResult = __CxxFrameHandler3(pRecord, pFrame, pContext, pDispatch);
    }
    else
    {
        nResult = 1;
    }
    return nResult;
}
