union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object the tagged slot holds, inline or on the heap; slot 0 is its destructor.
struct Held_140079380
{
    virtual void Destroy(unsigned int nFlags);
};

// The tagged slot's inline destructor: destroys the held object (inline or on the heap), then resets the slot.
void DestroyHeld(Tagged14005F1C0* pTagged);   // 0x00000001403B6270
void DestroyHeld_62A0(Tagged14005F1C0* pTagged);   // 0x00000001403B62A0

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
struct Repeated_140079380
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// The repeated field's inline destructor.
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void FreeBuffer(Repeated_140079380* pRepeated);   // 0x0000000140335510
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_140079380
{
    Repeated_140079380 tRepeated00;   // 0x0
    char aPad18[0x10];
    Repeated_140079380 tRepeated28;   // 0x28
    char aPad40[0x10];
    Tagged14005F1C0 tTagged50;   // 0x50
    char aPad58[0x20];
    Tagged14005F1C0 tTagged78;   // 0x78
};

// Destroys the message's fields: the held object in each tagged slot and the storage of each repeated field.
// 0x00000001403B6300
void sub_00000001403B6300(Object_140079380* pThis)
{
    DestroyHeld(&pThis->tTagged78);
    DestroyHeld_62A0(&pThis->tTagged50);
    FreeBuffer(&pThis->tRepeated28);
    FreeBuffer(&pThis->tRepeated00);
}
