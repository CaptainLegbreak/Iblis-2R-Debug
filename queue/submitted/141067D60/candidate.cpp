// The code of 0x0000000142CA0EB0 with other addresses and constants; the names are placeholders.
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

struct Repeated_140845CF0
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000141067DD0(Repeated_140845CF0* pRepeated);   // 0x0000000141067DD0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000141067DD0(Repeated_140845CF0* pRepeated);   // 0x0000000141067DD0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_140845CF0
{
    Repeated_140845CF0 tRepeated00;   // 0x0
    char aPad18[0x270];
    Repeated_140845CF0 t288;   // 0x288
    char aPadD0[0x270];
    Repeated_140845CF0 t510;   // 0x510
    char aPad188[0x270];
    Repeated_140845CF0 t798;   // 0x798
};

// 0x0000000141067D60
void sub_0000000141067D60(Object_140845CF0* pThis)
{
    sub_0000000141067DD0(&pThis->t798);
    sub_0000000141067DD0(&pThis->t510);
    sub_0000000141067DD0(&pThis->t288);
    sub_0000000141067DD0(&pThis->tRepeated00);
}
