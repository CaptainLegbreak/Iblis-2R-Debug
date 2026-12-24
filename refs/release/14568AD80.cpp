// Starting point from Iblis-2R, Release 0x141390A00 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

struct ProtoString_14132B2C0
{
    char* pData;                // 0x00
    unsigned long long nSize;   // 0x08

    void Clear()
    {
        pData[0] = 0;
        nSize = 0;
    }
};

struct Clearable_141390A00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Clear();       // 0x18
};

template <class T>
struct PtrArray_141390A00
{
    T** ppData;                 // 0x00
    int nCount;                 // 0x08
    int nCapacity;              // 0x0C
    void* p10;                  // 0x10

    void Clear()
    {
        for (int i = 0; i < nCount; ++i)
            ppData[i]->Clear();
        nCount = 0;
    }
};

struct Record_141390A00
{
    void* pVtbl;                                        // 0x00
    ProtoString_14132B2C0 sName;                        // 0x08
    char pad0x18[0x30 - 0x18];
    unsigned int aHasBits[1];                           // 0x30
    PtrArray_141390A00<ProtoString_14132B2C0> tFirst;   // 0x38
    PtrArray_141390A00<ProtoString_14132B2C0> tSecond;  // 0x50
    PtrArray_141390A00<ProtoString_14132B2C0> tThird;   // 0x68
    PtrArray_141390A00<Clearable_141390A00> tChildren;  // 0x80

    void sub_000000014568AD80();
};

// Empties the three string lists and the child list (clearing each entry, keeping the storage), then the has-bits and the name.
// 0x000000014568AD80
void Record_141390A00::sub_000000014568AD80()
{
    tFirst.Clear();
    tSecond.Clear();
    tThird.Clear();
    tChildren.Clear();
    memset(aHasBits, 0, sizeof(aHasBits));
    sName.Clear();
}
