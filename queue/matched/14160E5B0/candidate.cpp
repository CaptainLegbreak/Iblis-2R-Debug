union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object the tagged slot holds, inline or on the heap; slot 0 is its destructor.
struct Held_140615610
{
    virtual void Destroy(unsigned int nFlags);
};

// The tagged slot's inline destructor: destroys the held object (inline or on the heap), then resets the slot.
void DestroyHeld(Tagged14005F1C0* pTagged);   // 0x0000000140FC2060
void DestroyHeld_14160E450(Tagged14005F1C0* pTagged);   // 0x000000014160E450
void DestroyHeld_14160E470(Tagged14005F1C0* pTagged);   // 0x000000014160E470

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
struct Repeated_140615610
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// The repeated field's inline destructor.
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void FreeBuffer(Repeated_140615610* pRepeated);   // 0x0000000140335510
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_140615610
{
    char aPad00[0x10];
    Repeated_140615610 tRepeated10;   // 0x10
    char aPad28[0x10];
    Repeated_140615610 tRepeated38;   // 0x38
    char aPad50[0x10];
    Repeated_140615610 tRepeated60;   // 0x60
    char aPad78[0x18];
    Tagged14005F1C0 tTagged90;   // 0x90
    char aPad98[0x20];
    Tagged14005F1C0 tTaggedB8;   // 0xB8
    char aPadC0[0x20];
    Tagged14005F1C0 tTaggedE0;   // 0xE0
};

// Destroys the message's fields: the held object in each tagged slot and the storage of each repeated field.
// 0x000000014160E5B0
void sub_000000014160E5B0(Object_140615610* pThis)
{
    DestroyHeld(&pThis->tTaggedE0);
    DestroyHeld_14160E450(&pThis->tTaggedB8);
    DestroyHeld_14160E470(&pThis->tTagged90);
    FreeBuffer(&pThis->tRepeated60);
    FreeBuffer(&pThis->tRepeated38);
    FreeBuffer(&pThis->tRepeated10);
}
