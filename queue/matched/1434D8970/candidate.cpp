// 0x00000001434D8970  Source/Storm/Archive/src/ArchiveManager.cpp

struct Object_1434D8970
{
    virtual void Slot0();
    virtual unsigned long long Read(void* pBuffer, unsigned long long nBytes);
};
struct Class_1434D8970
{
    Class_1434D8970(void* pMessage);   // 0x00000001434DAE10
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    long long n18;                      // 0x18
};

extern char g_000000014993BF30[];   // 0x000000014993BF30

// 0x00000001434D8970
unsigned long long sub_00000001434D8970(Object_1434D8970* pArg1, void* pArg2, unsigned long long nArg3)
{
    unsigned long long nTotal;
    unsigned long long nSize = nArg3;
    nTotal = pArg1->Read(pArg2, nSize);
    while (0ULL)
    {
        unsigned long long nChunk = pArg1->Read((char*)pArg2 + nTotal, nSize - nTotal);
        if (nChunk == 0)
        {
            Class_1434D8970 tLocal((void*)"Premature end of stream");
            _CxxThrowException(&tLocal, (_ThrowInfo*)g_000000014993BF30);
        }
        nTotal += nChunk;
    }
    return nTotal;
}
