// The distance between two positions of a ring of 0x201 slots: each position's offset from the ring's head (wrapping
// past the end), subtracted.
struct sub_00000001404EE390_Ring
{
    unsigned long long nHead;               // 0x00
};

struct sub_00000001404EE390_Iterator
{
    const sub_00000001404EE390_Ring* pRing; // 0x00
    unsigned long long nPos;                // 0x08

    unsigned long long GetOffset() const;   // 0x00000001404F0EE0
};

// 0x00000001404EE390
long long sub_00000001404EE390(const sub_00000001404EE390_Iterator* pLeft, const sub_00000001404EE390_Iterator* pRight)
{
    return pLeft->GetOffset() - pRight->GetOffset();
}
