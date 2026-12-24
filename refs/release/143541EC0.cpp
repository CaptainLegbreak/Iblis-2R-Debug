// Starting point from Iblis-2R, Release 0x140EFBE70 (another build of the same source): right about what the function does, not about Debug's exact form.
// A pair of values whose copy starts from empty and then takes the other's values, second first.
struct Pair_140EFBE70
{
    unsigned long long nFirst;
    unsigned long long nSecond;

    Pair_140EFBE70(const Pair_140EFBE70& tOther) : nFirst(0), nSecond(0)
    {
        nSecond = tOther.nSecond;
        nFirst = tOther.nFirst;
    }
};

// A 16-byte value copied as one block.
struct Block16_140EFBE70
{
    unsigned long long nFirst;
    unsigned long long nSecond;
};

// The tail member; its own copy is not reconstructed yet, only that it starts 8-aligned at 0x98.
struct alignas(8) Tail_140EFBE70
{
    Tail_140EFBE70(const Tail_140EFBE70& tOther);
};

struct Record_140EFBE70
{
    int n00;                                // 0x00
    Pair_140EFBE70 t08;                     // 0x08
    Pair_140EFBE70 t18;                     // 0x18
    Pair_140EFBE70 t28;                     // 0x28
    Pair_140EFBE70 t38;                     // 0x38
    unsigned long long n48;                 // 0x48
    int n50;                                // 0x50
    unsigned long long n58;                 // 0x58
    unsigned long long n60;                 // 0x60
    Block16_140EFBE70 aBlocks[2];            // 0x68
    Block16_140EFBE70 t88;                   // 0x88
    Tail_140EFBE70 t98;                     // 0x98

    Record_140EFBE70(const Record_140EFBE70& tOther);
};

// The member-wise copy.
// 0x0000000143541EC0
Record_140EFBE70::Record_140EFBE70(const Record_140EFBE70& tOther) = default;
