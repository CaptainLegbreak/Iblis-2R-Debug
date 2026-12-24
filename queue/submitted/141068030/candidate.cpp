// Destroys a callback, then two shared references.
struct Callback_140A053D0
{
    unsigned long long nTag;                // 0x00

    ~Callback_140A053D0();   // 0x0000000140A053D0
};
struct SharedRef_141066C60
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_141066C60();   // 0x0000000141066C60
};
struct SharedRef_140679190
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_140679190();   // 0x0000000140679190
};
struct Object_141068030
{
    SharedRef_141066C60 tFirst;             // 0x00
    SharedRef_140679190 tSecond;            // 0x10
    Callback_140A053D0 tCallback;           // 0x20

    ~Object_141068030();
};

// 0x0000000141068030
Object_141068030::~Object_141068030()
{
}
