// 0x000000014373E480  (starter written by tools/brief.py)

struct Object_14373E480
{
    virtual void Slot0();
    virtual void Slot8();
    virtual unsigned long long Read(unsigned long long nBytes);
};
struct Class_14373E480
{
    Class_14373E480(void* pMessage);   // 0x00000001434DAE10
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    long long n18;                      // 0x18
};

extern char g_000000014993BF30[];   // 0x000000014993BF30

// 0x000000014373E480
unsigned long long sub_000000014373E480(Object_14373E480* pArg1, unsigned long long nArg2)
{
    unsigned long long nTotal;
    unsigned long long nSize = nArg2;
    nTotal = pArg1->Read(nSize);
    while (0ULL)
    {
        unsigned long long nChunk = pArg1->Read(nSize - nTotal);
        if (nChunk == 0)
        {
            Class_14373E480 tLocal((void*)"Premature end of stream");
            _CxxThrowException(&tLocal, (_ThrowInfo*)g_000000014993BF30);
        }
        nTotal += nChunk;
    }
    return nTotal;
}
