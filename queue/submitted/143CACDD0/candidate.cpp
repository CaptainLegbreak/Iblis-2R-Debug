union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
// A tagged slot with 32 bytes of inline storage; destroying it destroys the held object and resets the slot.
struct Slot_140FE9040
{
    Tagged14005F1C0 tTagged;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_140FE9040();   // 0x0000000140FE9040
};

struct Slot_140FE9070
{
    Tagged14005F1C0 tTagged;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_140FE9070();   // 0x0000000140FE9070
};

struct Slot_140FE90A0
{
    Tagged14005F1C0 tTagged;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_140FE90A0();   // 0x0000000140FE90A0
};

struct Slot_140FE90D0
{
    Tagged14005F1C0 tTagged;   // 0x00
    char aInline[0x20];        // 0x08

    ~Slot_140FE90D0();   // 0x0000000140FE90D0
};

// Eleven tagged slots, destroyed last to first.
struct Owner_140B8C1D0
{
    Slot_140FE9040 tSlot00;        // 0x000
    Slot_140FE9070 tSlot01;        // 0x028
    Slot_140FE9040 tSlot02;        // 0x050
    Slot_140FE9070 tSlot03;        // 0x078
    Slot_140FE90A0 tSlot04;        // 0x0A0
    Slot_140FE9070 tSlot05;        // 0x0C8
    Slot_140FE90A0 tSlot06;        // 0x0F0
    Slot_140FE9070 tSlot07;        // 0x118
    Slot_140FE90A0 tSlot08;        // 0x140
    Slot_140FE90A0 tSlot09;        // 0x168
    Slot_140FE90D0 tSlot10;        // 0x190

    ~Owner_140B8C1D0();
};

// 0x0000000143CACDD0
Owner_140B8C1D0::~Owner_140B8C1D0()
{
}
