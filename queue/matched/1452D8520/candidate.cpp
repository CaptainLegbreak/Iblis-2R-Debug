struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
struct String_1400357E0;
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// Blizzard's string: text, length, capacity (top bit: the text is in the local buffer), local buffer.
struct Text_1412E7D20
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[16];                       // 0x18

    Text_1412E7D20(const Text_1412E7D20& tOther) { sub_00000001403353E0(reinterpret_cast<String_1400357E0*>(this), tOther.pData, tOther.nSize); }
    __forceinline ~Text_1412E7D20()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            char* pOld = pData;
            sub_00000001436E8960()->Free(pOld);
        }
    }
};
struct Key_1412E7D20
{
    Text_1412E7D20 tName;                   // 0x00
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    __forceinline Key_1412E7D20(const Key_1412E7D20&) = default;
    __forceinline ~Key_1412E7D20() {}
};
struct Value_1412E7D20
{
    Text_1412E7D20 tName;                   // 0x00
    void* p28;                              // 0x28
    void* pOwner;                           // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    Text_1412E7D20 tLast;                   // 0x48
    bool b70;                               // 0x70
    __forceinline Value_1412E7D20(const Value_1412E7D20&) = default;
    __forceinline ~Value_1412E7D20() {}
};
struct Pair_1412E7D20
{
    Key_1412E7D20 tKey;                     // 0x00
    Value_1412E7D20 tValue;                 // 0x38
    Pair_1412E7D20(const Pair_1412E7D20&);   // 0x00000001452D4E40
    ~Pair_1412E7D20();   // 0x00000001452DB650
};
struct Node_1412E7D20
{
    Node_1412E7D20* pNext;                  // 0x00
    Pair_1412E7D20 tPair;                   // 0x08
};
struct Iterator_1412E7D20
{
    Node_1412E7D20* pNode;                  // 0x00
    Node_1412E7D20** ppBucket;              // 0x08
    Node_1412E7D20** ppEnd;                 // 0x10

    Iterator_1412E7D20& operator++();   // 0x00000001452DC450
    const Pair_1412E7D20& operator*() const { return pNode->tPair; }
    bool operator!=(const Iterator_1412E7D20& tOther) const { return pNode != tOther.pNode; }
};
struct Predicate_1412E7D20
{
    void* const& pOwner;                    // 0x00

    bool operator()(Pair_1412E7D20 tPair) const { return tPair.tValue.pOwner == pOwner; }
};

// Finds the first entry that belongs to an owner.
// 0x00000001452D8520
Iterator_1412E7D20 sub_00000001452D8520(Iterator_1412E7D20 tFirst, Iterator_1412E7D20 tLast, Predicate_1412E7D20 tPredicate)
{
    for (; tFirst != tLast; ++tFirst)
    {
        if (tPredicate(*tFirst))
            break;
    }
    return tFirst;
}
