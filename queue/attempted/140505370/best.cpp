struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
struct String_14007A040
{
    void MoveFrom(String_14007A040& other);   // 0x00000001403B6390
};

struct Buffer_14054C130;
void Array_14054D9C0(Buffer_14054C130* pTo, const Buffer_14054C130* pFrom);

struct Buffer_14054C130
{
    void* pData;                            // 0x00
    long long nSize;                        // 0x08
    long long nCapacity;                    // 0x10, negative: storage not owned

    Buffer_14054C130& operator=(const Buffer_14054C130& other);   // 0x0000000140505310
};

struct Payload_14054C130
{
    char aData[0xB8];

    Payload_14054C130& operator=(const Payload_14054C130& other);   // 0x0000000140505310
};

struct Last_14054C130
{
    Buffer_14054C130 tBuffer;               // 0x00
    unsigned char bFlag;                    // 0x18
};

struct Nested_14054C130
{
    Payload_14054C130 tPayload;             // 0x00
    int nValue;                             // 0xB8
    Last_14054C130 tLast;                   // 0xC0
};

struct Object_14054C130
{
    int nKind;                              // 0x00
    alignas(8) Nested_14054C130 tNested;    // 0x08

    Object_14054C130& operator=(const Object_14054C130& other);
};

// Copy-assigns the object member by member.
// 0x0000000140505370
Object_14054C130& Object_14054C130::operator=(const Object_14054C130& other);   // 0x0000000140505310

