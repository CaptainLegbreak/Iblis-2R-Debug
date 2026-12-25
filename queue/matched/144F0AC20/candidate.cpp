union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object the tagged slot holds, inline or on the heap; slot 0 is its destructor.
struct Held_1412CCED0
{
    virtual void Destroy(unsigned int nFlags);
};

// The tagged slot's inline destructor: destroys the held object (inline or on the heap), then resets the slot.
void FreeBuffer(Tagged14005F1C0* pTagged);   // 0x0000000140335510
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void FreeBuffer_144F0ABF0(Tagged14005F1C0* pTagged);   // 0x0000000144F0ABF0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
};
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// A repeated field's storage: freed through the engine allocator unless the capacity is negative (borrowed storage).
struct Repeated_1412CCED0
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// The repeated field's inline destructor.
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void DestroyRepeated(Repeated_1412CCED0* pRepeated);   // 0x0000000144F0ABC0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_1412CCED0
{
    char aPad00[0x8];
    Repeated_1412CCED0 tRepeated08;   // 0x8
    char aPad20[0x10];
    Tagged14005F1C0 tTagged30;   // 0x30
    char aPad38[0x20];
    Tagged14005F1C0 tTagged58;   // 0x58
    char aPad60[0x20];
    Tagged14005F1C0 tTagged80;   // 0x80
    char aPad88[0x20];
    Tagged14005F1C0 tTaggedA8;   // 0xA8
    char aPadB0[0x20];
    Tagged14005F1C0 tTaggedD0;   // 0xD0
    char aPadD8[0x20];
    Tagged14005F1C0 tTaggedF8;   // 0xF8
};

// Destroys the message's fields: the held object in each tagged slot and the storage of each repeated field.
// 0x0000000144F0AC20
void sub_0000000144F0AC20(Object_1412CCED0* pThis)
{
    FreeBuffer(&pThis->tTaggedF8);
    FreeBuffer(&pThis->tTaggedD0);
    FreeBuffer(&pThis->tTaggedA8);
    FreeBuffer(&pThis->tTagged80);
    FreeBuffer(&pThis->tTagged58);
    FreeBuffer_144F0ABF0(&pThis->tTagged30);
    DestroyRepeated(&pThis->tRepeated08);
}
