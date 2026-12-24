// iblis: eh:sc
// A 0x28-byte slot of the table.
struct Slot_140AAD6B0
{
    char unk0x00[0x28];

    ~Slot_140AAD6B0() noexcept(false);
};

struct List_140AAD6B0
{
    char unk0x00[0x18];

    ~List_140AAD6B0();
};

// 515 slots and two lists; destroyed as the lists, then the slots from last to first.
struct Table_140AAD6B0
{
    void* unk0x00;                  // +0x00
    Slot_140AAD6B0 aSlots[0x203];   // +0x08
    List_140AAD6B0 tFirst;          // +0x5080
    List_140AAD6B0 tSecond;         // +0x5098

    ~Table_140AAD6B0() noexcept;   // 0x000000014033A5F0
};

// The owner; all it does is destroy its table.
struct Owner_140AAD6B0
{
    Table_140AAD6B0 tTable;

    ~Owner_140AAD6B0();
};

// 0x000000014033A8A0
Owner_140AAD6B0::~Owner_140AAD6B0()
{
}
