// Destructor: destroys the held callback, then drops the two shared references.
#include <intrin.h>

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object a tagged slot holds, inline in the slot or on the heap.
struct Held_1412F2250
{
    virtual void Destroy(unsigned int nFlags);
};

struct Callback_1412F2250
{
    Tagged14005F1C0 tTagged;                // 0x00

    ~Callback_1412F2250();   // 0x0000000140A053D0
};

class RefCount_1412F2250
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();

    long volatile nUses;    // 0x08
    long volatile nWeaks;   // 0x0C
};

struct SharedRef_1412F2250
{
    void* pObject;                          // 0x00
    RefCount_1412F2250* pRefCount;          // 0x08

    ~SharedRef_1412F2250();   // 0x0000000141066C60
};

struct Object_1412F2250
{
    SharedRef_1412F2250 tFirst;             // 0x00
    SharedRef_1412F2250 tSecond;            // 0x10
    Callback_1412F2250 tCallback;           // 0x20

    ~Object_1412F2250();
};

// 0x0000000141068030
Object_1412F2250::~Object_1412F2250()
{
}
