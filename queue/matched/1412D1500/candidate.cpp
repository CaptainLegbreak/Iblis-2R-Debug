// Move assignment for the record whose move constructor is 0x14052FC60: copies the leading 0x50 bytes,
// frees the small vector's heap buffer and moves the other one in with Assign, then copies
// the value at 0x70 and the two bytes at 0x78.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Block_14052FCF0
{
    unsigned char aData[0x50];
};

struct SmallVector_14052FCF0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10, negative while the inline slot is used
    unsigned long long aInline[1];          // 0x18

    void Assign(const SmallVector_14052FCF0* pOther);
    SmallVector_14052FCF0& operator=(SmallVector_14052FCF0&& tOther);   // 0x00000001412CF4D0
};


struct Object_14052FCF0
{
    Block_14052FCF0 tBlock;                 // 0x00
    SmallVector_14052FCF0 tVector;          // 0x50
    unsigned long long nValue70;            // 0x70
    unsigned char nValue78;                 // 0x78
    unsigned char nValue79;                 // 0x79
};

// 0x00000001412D1500
Object_14052FCF0* sub_00000001412D1500(Object_14052FCF0* pThis, Object_14052FCF0* pOther)
{
    pThis->tBlock = pOther->tBlock;
    pThis->tVector = static_cast<SmallVector_14052FCF0&&>(pOther->tVector);
    pThis->nValue70 = pOther->nValue70;
    pThis->nValue78 = pOther->nValue78;
    pThis->nValue79 = pOther->nValue79;
    return pThis;
}
