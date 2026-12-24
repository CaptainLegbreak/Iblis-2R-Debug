extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
extern void* g_0000000149405598;   // 0x0000000149405598

struct Base_1413AA660
{
    char aData[0xA8];
    ~Base_1413AA660();   // 0x0000000145356020
};

struct String_1413AA660
{
    void* pData;
    unsigned long long nLength;
    long long nCapacity;

    ~String_1413AA660();   // 0x0000000140335510
};

struct RefCountBase_1413AA660
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;    // +0x08
    volatile long nWeaks;   // +0x0C

    void Decwref()
    {
        long nOld = _InterlockedExchangeAdd(&nWeaks, -1);
        if (nOld - 1 == 0)
            DeleteThis();
    }

    void Decref();   // 0x0000000140348110
};

struct SharedPtr_1413AA660
{
    void* pPtr;
    RefCountBase_1413AA660* pRep;

    ~SharedPtr_1413AA660()
    {
        if (pRep)
            pRep->Decref();
    }
};

struct Obj_1413AA660
{
    void* pVtbl;                    // +0x00
    Base_1413AA660 tBase;           // +0x08
    String_1413AA660 tStr;          // +0xB0
    char aPadC8[0x10];              // +0xC8
    SharedPtr_1413AA660 tShared;    // +0xD8

    ~Obj_1413AA660();
};

// 0x00000001453560B0
Obj_1413AA660::~Obj_1413AA660()
{
    pVtbl = &g_0000000149405598;
}
