// iblis: std:c++17
// Destructor of an object with two element arrays (+0x68, 0x50 bytes each, 0x14078BEF0), an inline-or-heap array
// (+0x108) and a heap block of 0x58-byte entries (+0x158, count +0x160), destroyed in reverse member order.
struct Array_000000014078BEF0
{
    unsigned int nHeader;   // count, top bit set when the elements are on the heap
    void* pHeap;   // 0x08

    void* Data()
    {
        return (int)nHeader < 0 ? pHeap : (void*)(((unsigned long long)this + 0xF) & ~7ull);
    }
};

struct Slot_14077D500;
void sub_000000014077D500(Slot_14077D500* pData, int nFirst, int nCount);
void sub_000000014077BB60(Array_000000014078BEF0* pArray);

struct OwnedArray_140ED8A90
{
    Array_000000014078BEF0 tArray;

    void* Data()
    {
        return (int)tArray.nHeader < 0 ? tArray.pHeap : (void*)(((unsigned long long)&tArray.pHeap + 7) & ~7ull);
    }

    ~OwnedArray_140ED8A90();   // 0x0000000141DFC310
};

typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

void sub_000000014078BEF0(Array_000000014078BEF0* pThis);   // 0x0000000141DFD230

struct Element_140ED8A90
{
    Array_000000014078BEF0 tArray;
    char unk0x10[0x40];

    ~Element_140ED8A90() { sub_000000014078BEF0(&tArray); }
};

struct Entry_140ED9160;
void sub_0000000140ED9160(Entry_140ED9160* pData, void* pUnused, unsigned int nCount);

struct EntryBlock_140ED8A90
{
    Entry_140ED9160* pData;                 // 0x00
    unsigned int nCount;                    // 0x08

    ~EntryBlock_140ED8A90();   // 0x0000000141C15F60
};

struct Object_140ED8A90
{
    char unk0x00[0x68];
    Element_140ED8A90 aElements[2];         // 0x68
    OwnedArray_140ED8A90 tArray;            // 0x108
    char unk0x118[0x40];
    EntryBlock_140ED8A90 tEntries;          // 0x158

    ~Object_140ED8A90();
};

// 0x0000000141C18600
Object_140ED8A90::~Object_140ED8A90()
{
}
