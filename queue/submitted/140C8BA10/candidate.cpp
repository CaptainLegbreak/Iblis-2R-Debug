// Destroys four arrays, last first.
struct Buffer_140C8B960
{
    void* pData;            // 0x00
    long long nSize;        // 0x08
    long long nCapacity;    // 0x10

    ~Buffer_140C8B960();   // 0x0000000140C8B960
};

struct Buffer_140C8B920
{
    void* pData;            // 0x00
    long long nSize;        // 0x08
    long long nCapacity;    // 0x10

    ~Buffer_140C8B920();   // 0x0000000140C8B920
};

struct Buffer_140C8B940
{
    void* pData;            // 0x00
    long long nSize;        // 0x08
    long long nCapacity;    // 0x10

    ~Buffer_140C8B940();   // 0x0000000140C8B940
};

struct Object_1402EACF0
{
    char _unk0x00[0x18];
    Buffer_140C8B960 tFirst;        // 0x18
    Buffer_140C8B960 tSecond;       // 0x30
    Buffer_140C8B920 tThird;       // 0x48
    Buffer_140C8B940 tFourth;      // 0x60

    ~Object_1402EACF0();
};

// 0x0000000140C8BA10
Object_1402EACF0::~Object_1402EACF0()
{
}
