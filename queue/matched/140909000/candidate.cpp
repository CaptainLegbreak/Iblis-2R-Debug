struct SharedVector_140908F70
{
    void* pData;                        // 0x00
    unsigned long long nCount;          // 0x08

    ~SharedVector_140908F70();   // 0x0000000140908F70
};

struct String_1400357E0
{
    char* pData;                                     // 0x00
    unsigned long long nSize;                        // 0x08
    unsigned long long nCapacity;                    // 0x10
    char aBuffer[16];                                // 0x18

    ~String_1400357E0();   // 0x0000000140908F50
};

struct Entry_140909E40
{
    char _unk0x00[0x10];
    String_1400357E0 tName;             // 0x10
    char _unk0x38[0x8];
    SharedVector_140908F70 tItems;      // 0x40

    ~Entry_140909E40();
};

// 0x0000000140909000
Entry_140909E40::~Entry_140909E40()
{
}
