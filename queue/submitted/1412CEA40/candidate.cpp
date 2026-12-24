// Destroys an array, a shared reference and another array, last first.
struct Array_140366EE0
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    long long nCapacity;                    // 0x10

    ~Array_140366EE0();   // 0x0000000140366EE0
};
struct Array_140572060
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    long long nCapacity;                    // 0x10

    ~Array_140572060();   // 0x0000000140572060
};
struct SharedRef_141066CA0
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_141066CA0();   // 0x0000000141066CA0
};
struct Object_1412CEA40
{
    char _unk0x00[0x18];
    Array_140366EE0 tFirst;                 // 0x18
    char _unk0x30[0xA8];
    SharedRef_141066CA0 tShared;            // 0xD8
    Array_140572060 tLast;                  // 0xE8

    ~Object_1412CEA40();
};

// 0x00000001412CEA40
Object_1412CEA40::~Object_1412CEA40()
{
}
