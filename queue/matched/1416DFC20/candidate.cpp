struct IAllocator_0000000141527E90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
extern IAllocator_0000000141527E90 g_0000000141998D18;

// A small vector with inline storage: its buffer is on the heap while the capacity word is not negative.
struct VectorA_1406639C0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10
    char aInline[0x1E18 - 0x18];            // 0x18

    void Assign(VectorA_1406639C0* pOther);

    VectorA_1406639C0& operator=(VectorA_1406639C0&& tOther);   // 0x00000001416DF540
};

struct VectorB_1406639C0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10
    char aInline[0x2630 - 0x1E18 - 0x18];   // 0x18

    void Assign(VectorB_1406639C0* pOther);

    VectorB_1406639C0& operator=(VectorB_1406639C0&& tOther);   // 0x00000001416DF5B0
};

struct Object_1406639C0
{
    VectorA_1406639C0 tFirst;               // 0x0000
    VectorB_1406639C0 tSecond;              // 0x1E18
    int nValue2630;                         // 0x2630
    int nValue2634;                         // 0x2634
};

// Move assignment: moves both small vectors, then copies the two values after them.
// 0x00000001416DFC20
Object_1406639C0* sub_00000001416DFC20(Object_1406639C0* pThis, Object_1406639C0* pOther)
{
    pThis->tFirst = static_cast<VectorA_1406639C0&&>(pOther->tFirst);
    pThis->tSecond = static_cast<VectorB_1406639C0&&>(pOther->tSecond);
    pThis->nValue2630 = pOther->nValue2630;
    pThis->nValue2634 = pOther->nValue2634;
    return pThis;
}
