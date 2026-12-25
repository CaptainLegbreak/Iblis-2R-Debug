// The code of 0x00000001403B6300 with other addresses and constants; the names are placeholders.
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct Held_140079380
{
    virtual void Destroy(unsigned int nFlags);
};

float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void sub_0000000140426DF0(Tagged14005F1C0* pTagged);   // 0x0000000140426DF0
// iblis: differs the object is seen here through a placeholder type of this unit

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

struct Repeated_140079380
{
    void* pData;               // 0x00
    long long nSize;           // 0x08
    long long nCapacity;       // 0x10
};

// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000140426DF0(Repeated_140079380* pRepeated);   // 0x0000000140426DF0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014060C040(Repeated_140079380* pRepeated);   // 0x000000014060C040
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Object_140079380
{
    Repeated_140079380 tRepeated00;   // 0x0
    char aPad18[0x10];
    Repeated_140079380 tRepeated28;   // 0x28
    char aPad40[0x30];
    Tagged14005F1C0 t70;   // 0x70
    char aPad58[0x40];
    Tagged14005F1C0 tB8;   // 0xB8
};

// 0x00000001406E5070
void sub_00000001406E5070(Object_140079380* pThis)
{
    sub_0000000140426DF0(&pThis->tB8);
    sub_0000000140426DF0(&pThis->t70);
    sub_0000000140426DF0(&pThis->tRepeated28);
    sub_000000014060C040(&pThis->tRepeated00);
}
