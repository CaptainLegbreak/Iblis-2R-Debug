// Destroys the array at 0x10, then the object the pointer at 0x08 owns.
struct OwnedPtr_14107E820
{
    void* pOwned;                   // 0x00

    ~OwnedPtr_14107E820();   // 0x00000001416FA4B0
};

struct Array_1416FA1B0
{
    void* pData;                    // 0x00
    unsigned long long nCount;      // 0x08
    long long nCapacity;            // 0x10

    ~Array_1416FA1B0();   // 0x00000001416FA1B0
};

struct Object_14107E820
{
    void* p00;                      // 0x00
    OwnedPtr_14107E820 tOwned;      // 0x08
    Array_1416FA1B0 tArray;         // 0x10

    ~Object_14107E820();
};

// 0x00000001416FA470
Object_14107E820::~Object_14107E820()
{
}
