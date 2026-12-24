// Spatial hash set insert: finds the slot of a three-integer key, or takes the first free one for the entry and counts it.
struct Key_140FF5170
{
    int x;                                  // 0x00
    int y;                                  // 0x04
    int z;                                  // 0x08
};

__forceinline bool operator==(const Key_140FF5170& a, const Key_140FF5170& b)
{
    for (unsigned int i = 0; i < 3; ++i)
    {
        if ((&a.x)[i] != (&b.x)[i])
            return false;
    }
    return true;
}

struct Entry_140FF5170
{
    Key_140FF5170 tKey;                     // 0x00
    int nState;                             // 0x0C  negative: free
};

struct Index_140FF5170
{
    int nValue;

    __forceinline Index_140FF5170(int n) : nValue(n) {}
};

struct HashSet_140FF5170
{
    Entry_140FF5170* pEntries;              // 0x00
    unsigned int nCapacity;                 // 0x08
    unsigned int nCount;                    // 0x0C

    Index_140FF5170 Insert(const Entry_140FF5170& tEntry);
};

__forceinline unsigned int Hash_140FF5170(const Key_140FF5170& tKey)
{
    return ((unsigned int)tKey.y * 0x12740A5u) ^ ((unsigned int)tKey.z * 0x4F9FFB7u) ^ ((unsigned int)tKey.x * 0x466F45Du);
}

Index_140FF5170 InsertImpl(HashSet_140FF5170* p, const Entry_140FF5170& tEntry);   // 0x0000000141B0AE80

// 0x0000000141AE2100
Index_140FF5170 HashSet_140FF5170::Insert(const Entry_140FF5170& tEntry)
{
    return InsertImpl(this, tEntry);
}
