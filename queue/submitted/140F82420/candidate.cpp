// The code of 0x0000000141068030 with other addresses and constants; the names are placeholders.
struct Callback_140F82010
{
    unsigned long long nTag;                // 0x00

    ~Callback_140F82010();   // 0x0000000140F82010
};
struct SharedRef_140386370
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_140386370();   // 0x0000000140386370
};
struct SharedRef_140F81C20
{
    void* pObject;                          // 0x00
    void* pRefCount;                        // 0x08

    ~SharedRef_140F81C20();   // 0x0000000140F81C20
};
struct Object_140F82420
{
    SharedRef_140386370 tFirst;             // 0x00
    char _unk0x10[0x48];
    SharedRef_140F81C20 tSecond;            // 0x58
    char _unk0x68[0xA8];
    Callback_140F82010 tCallback;           // 0x110

    ~Object_140F82420();
};

// 0x0000000140F82420
Object_140F82420::~Object_140F82420()
{
}
