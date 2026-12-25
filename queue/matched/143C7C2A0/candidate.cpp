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

struct Entry_140B9F340 { char aData[0xA0]; };
void sub_0000000140B9F340(Entry_140B9F340* pFirst, Entry_140B9F340* pLast);

struct Entries_140B968B0
{
    Entry_140B9F340* pData;                 // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10, top bit set when the storage is not owned

    ~Entries_140B968B0();   // 0x0000000143C7BDA0
};

struct Record;
struct Iterator
{
    Record* data;
    unsigned long long index;
};
void sub_0000000140BA0920(void*, const Iterator* first, const Iterator* last);

// A ring of 21 records of 0x58 bytes, after its first and last index.
struct Ring_140B968B0
{
    unsigned long long nFirst;              // 0x00
    unsigned long long nLast;               // 0x08
    char aRecords[0x738];                  // 0x10

    Iterator Begin() { Iterator it; it.data = (Record*)this; it.index = nFirst; return it; }
    Iterator End() { Iterator it; it.data = (Record*)this; it.index = nLast; return it; }
    static void Destroy(Ring_140B968B0* pRing, Iterator tFirst, Iterator tLast) { Iterator b = tLast; Iterator a = tFirst; sub_0000000140BA0920(pRing, &a, &b); }
    ~Ring_140B968B0();   // 0x0000000143C7B410
};

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
struct Callable_140B968B0
{
    virtual void Destroy(int nFlags);
};
struct Function_140B968B0
{
    Tagged14005F1C0 tTagged;                // 0x00
    char aBuffer[0x20];

    Callable_140B968B0* Get() { return (Callable_140B968B0*)(tTagged.bHeap ? (void*)(tTagged.nValue & ~1ull) : (void*)this); }
    ~Function_140B968B0();   // 0x0000000140356920
};

struct Tree_140B9D290;
void sub_0000000140B9D140(Tree_140B9D290* pTree);   // 0x0000000143c7bfd0
struct Values_140B968B0
{
    void* pRoot;                            // 0x00
    char aRest[0x20];
    ~Values_140B968B0() { sub_0000000140B9D140((Tree_140B9D290*)this); }
};
struct Node_140B9D300;
void sub_0000000140B9D300(void* pTree, Node_140B9D300* pNode);
struct Messages_140B968B0
{
    Node_140B9D300* pRoot;                  // 0x00
    char aRest[0x20];
    ~Messages_140B968B0();   // 0x0000000143C7BE40
};
struct Object_0000000140B9D430
{
    void* p00;
    Object_0000000140B9D430* pRight;        // 0x08
    Object_0000000140B9D430* pLeft;         // 0x10
};
void sub_0000000140B9D3E0(void* pTree, Object_0000000140B9D430* pNode);
void sub_0000000140B9D430(void* pAllocator, Object_0000000140B9D430* pNode);
struct Objects_140B968B0
{
    Object_0000000140B9D430* pRoot;         // 0x00
    char aRest[0x20];
    ~Objects_140B968B0();   // 0x0000000143C7BE20
};

struct Owner_140B968B0
{
    char unk0x00[8];                        // 0x00
    Objects_140B968B0 tObjects;             // 0x08
    Messages_140B968B0 tMessages30;         // 0x30
    Messages_140B968B0 tMessages58;         // 0x58
    char unk0x80[8];                        // 0x80
    Values_140B968B0 tValues;               // 0x88
    Function_140B968B0 tFunction;           // 0xB0
    Ring_140B968B0 tRing;                   // 0xD8
    Entries_140B968B0 tEntries;             // 0x820

    ~Owner_140B968B0();
};

// 0x0000000143C7C2A0
Owner_140B968B0::~Owner_140B968B0()
{
}
