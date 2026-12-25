union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// A repeated field's storage: freed through the engine allocator unless the capacity is negative (borrowed storage).
struct Repeated_140845CF0
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// The repeated field's inline destructor.
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void DestroyRepeated(Repeated_140845CF0* pRepeated);   // 0x000000014033A5D0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void FreeBuffer(Repeated_140845CF0* pRepeated);   // 0x0000000140366EE0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_140845CF0
{
    Repeated_140845CF0 tRepeated00;   // 0x0
    char aPad18[0xA0];
    Repeated_140845CF0 tRepeatedB8;   // 0xB8
    char aPadD0[0xA0];
    Repeated_140845CF0 tRepeated170;   // 0x170
    char aPad188[0xA0];
    Repeated_140845CF0 tRepeated228;   // 0x228
};

// Destroys the message's fields: the held object in each tagged slot and the storage of each repeated field.
// 0x0000000142CA0EB0
void sub_0000000142CA0EB0(Object_140845CF0* pThis)
{
    DestroyRepeated(&pThis->tRepeated228);
    FreeBuffer(&pThis->tRepeated170);
    FreeBuffer(&pThis->tRepeatedB8);
    FreeBuffer(&pThis->tRepeated00);
}
