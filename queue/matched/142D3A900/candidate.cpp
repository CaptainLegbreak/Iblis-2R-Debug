// Destroys nine arrays, last first.
struct Array_14033A5D0
{
    void* pData;               // 0x00
    unsigned long long nCount; // 0x08
    long long nCapacity;       // 0x10

    ~Array_14033A5D0();   // 0x000000014033A5D0
};

struct Array_140366EE0
{
    void* pData;               // 0x00
    unsigned long long nCount; // 0x08
    long long nCapacity;       // 0x10

    ~Array_140366EE0();   // 0x0000000140366EE0
};

struct Array_142D3A4A0
{
    void* pData;               // 0x00
    unsigned long long nCount; // 0x08
    long long nCapacity;       // 0x10

    ~Array_142D3A4A0();   // 0x0000000142D3A4A0
};

struct Array_14040E250
{
    void* pData;               // 0x00
    unsigned long long nCount; // 0x08
    long long nCapacity;       // 0x10

    ~Array_14040E250();   // 0x000000014040E250
};

struct Object_14086E1E0
{
    Array_14033A5D0 tArray0;                // 0x0
    char _unk0x18[0x80];
    Array_140366EE0 tArray98;               // 0x98
    char _unk0xB0[0xA0];
    Array_140366EE0 tArray150;              // 0x150
    char _unk0x168[0xA0];
    Array_140366EE0 tArray208;              // 0x208
    char _unk0x220[0xA0];
    Array_140366EE0 tArray2C0;              // 0x2C0
    char _unk0x2D8[0xA0];
    Array_140366EE0 tArray378;              // 0x378
    char _unk0x390[0xD0];
    Array_142D3A4A0 tArray460;              // 0x460
    char _unk0x478[0x1380];
    Array_14040E250 tArray17F8;             // 0x17F8
    char _unk0x1810[0x18];
    Array_14040E250 tArray1828;             // 0x1828

    ~Object_14086E1E0();
};

// 0x0000000142D3A900
Object_14086E1E0::~Object_14086E1E0()
{
}
