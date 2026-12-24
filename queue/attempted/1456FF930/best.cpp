struct Node_140119EB0
{
    Node_140119EB0* pNext;                      // 0x00
    unsigned int nKey;                          // 0x08
};

struct Set_140119EB0
{
    char unk0x00[0x78];
    unsigned long long nBuckets;                // 0x78
    Node_140119EB0** pBuckets;                  // 0x80

    static unsigned long long Hash(unsigned long long k)
    {
        k ^= k >> 33;
        k *= 0xFF51AFD7ED558CCDull;
        k ^= k >> 33;
        k *= 0xC4CEB9FE1A85EC53ull;
        k ^= k >> 33;
        return k;
    }

    Node_140119EB0* Find(unsigned int nKey) const;   // 0x0000000145693650
};

// Whether the hash set holds the key.
// 0x00000001456FF930
bool sub_00000001456FF930(const Set_140119EB0* pSet, unsigned int nKey)
{
    return pSet->Find(nKey) != 0;
}
