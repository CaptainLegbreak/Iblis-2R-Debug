union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object the tagged slot holds, inline or on the heap; slot 0 is its destructor.
struct Held_140BB6B90
{
    virtual void Destroy(unsigned int nFlags);
};

// The tagged slot's inline destructor: destroys the held object (inline or on the heap), then resets the slot.
void DestroyHeld(Tagged14005F1C0* pTagged);   // 0x0000000143DD44A0

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// A repeated field's storage: freed through the engine allocator unless the capacity is negative (borrowed storage).
struct Repeated_140BB6B90
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// The repeated field's inline destructor.
void DestroyRepeated(Repeated_140BB6B90* pRepeated);   // 0x0000000140572060

struct Object_140BB6B90
{
    Repeated_140BB6B90 tRepeated00;   // 0x0
    char aPad18[0x40];
    Tagged14005F1C0 tTagged58;   // 0x58
    char aPad60[0x20];
    Tagged14005F1C0 tTagged80;   // 0x80
    char aPad88[0x20];
    Tagged14005F1C0 tTaggedA8;   // 0xA8
    char aPadB0[0x20];
    Tagged14005F1C0 tTaggedD0;   // 0xD0
};

// Destroys the message's fields: the held object in each tagged slot and the storage of each repeated field.
// 0x0000000143DD45E0
void sub_0000000143DD45E0(Object_140BB6B90* pThis)
{
    DestroyHeld(&pThis->tTaggedD0);
    DestroyHeld(&pThis->tTaggedA8);
    DestroyHeld(&pThis->tTagged80);
    DestroyHeld(&pThis->tTagged58);
    DestroyRepeated(&pThis->tRepeated00);
}

