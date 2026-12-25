// The code of 0x0000000141068030 with other addresses and constants; the names are placeholders.
struct Callback_144AB2B90
{
    unsigned long long nTag;                // 0x00

    ~Callback_144AB2B90();   // 0x0000000144AB2B90
};
struct SharedRef_144AB2B50
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_144AB2B50();   // 0x0000000144AB2B50
};
struct SharedRef_140335510
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_140335510();   // 0x0000000140335510
};
struct Object_144AB2BD0
{
    SharedRef_144AB2B50 tFirst;             // 0x00
    SharedRef_140335510 tSecond;            // 0x10
    char _unk0x20[0x18];
    Callback_144AB2B90 tCallback;           // 0x38

    ~Object_144AB2BD0();
};

// 0x0000000144AB2BD0
Object_144AB2BD0::~Object_144AB2BD0()
{
}
