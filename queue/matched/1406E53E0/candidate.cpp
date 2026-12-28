// `map[key] = value` is what calls it (0x1406ED230): the right side is evaluated first, then the slot, then this. Its first member's function
// (0x14060C2C0) makes a temporary of the other object, swaps it in and destroys it, as shared_ptr's operator= does.

struct RefCount_14068CC20;

// A reference to a sound's owner.
struct Handle_14068CC20
{
    void* pObject;                          // 0x00
    RefCount_14068CC20* pRep;               // 0x08

    Handle_14068CC20& operator=(const Handle_14068CC20& tOther);   // 0x000000014060C2C0
    // iblis: differs an assignment: see above
};

// String with a 48-byte inline buffer.
struct String_14068CC20
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[0x30];                     // 0x18

    String_14068CC20& operator=(const String_14068CC20& tOther);   // 0x00000001406E51D0
    // iblis: differs an assignment: see above
};

struct Pair_14068CC20
{
    float x;                                // 0x00
    float y;                                // 0x04
};

struct Object_14068CC20
{
    Handle_14068CC20 tOwner;                // 0x00
    int n10;                                // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    String_14068CC20 t28;                   // 0x28
    String_14068CC20 t70;                   // 0x70
    String_14068CC20 tB8;                   // 0xB8
    Pair_14068CC20 f100;                    // 0x100
    bool b108;                              // 0x108

    Object_14068CC20& operator=(const Object_14068CC20& tOther);
};

// 0x00000001406E53E0
Object_14068CC20& Object_14068CC20::operator=(const Object_14068CC20& tOther)
{
    tOwner = tOther.tOwner;
    n10 = tOther.n10;
    p18 = tOther.p18;
    n20 = tOther.n20;
    t28 = tOther.t28;
    t70 = tOther.t70;
    tB8 = tOther.tB8;
    f100 = tOther.f100;
    b108 = tOther.b108;
    return *this;
}
