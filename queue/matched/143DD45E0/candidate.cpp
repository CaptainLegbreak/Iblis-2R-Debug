// Destroys four callables and an array, last first.
struct Array_140572060
{
    void* pData;               // 0x00
    unsigned long long nCount; // 0x08
    long long nCapacity;       // 0x10

    ~Array_140572060();   // 0x0000000140572060
};

struct Slot_143DD44A0
{
    unsigned long long nTag;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_143DD44A0();   // 0x0000000143DD44A0
};

struct Slot_143DD4470
{
    unsigned long long nTag;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_143DD4470();   // 0x0000000143DD4470
};

struct Object_140BB6B90
{
    Array_140572060 tArray00;               // 0x0
    char _unk0x18[0x40];
    Slot_143DD44A0 tSlot58;                 // 0x58
    Slot_143DD4470 tSlot80;                 // 0x80
    Slot_143DD4470 tSlotA8;                 // 0xA8
    Slot_143DD4470 tSlotD0;                 // 0xD0

    ~Object_140BB6B90();
};

// 0x0000000143DD45E0
Object_140BB6B90::~Object_140BB6B90()
{
}
