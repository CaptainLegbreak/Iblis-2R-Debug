// Looks up an entry through 0x1409973E0 and returns the pointer held by the iterator it fills.

struct sub_000000014184C800_Iterator
{
    void* pEntry;                                    // +0x00
};

sub_000000014184C800_Iterator* sub_000000014184DB60(void* pContainer, sub_000000014184C800_Iterator* pResult, void* pKey, unsigned short nIndex);   // 0x000000014184DB60

// 0x000000014184C800
void* sub_000000014184C800(void* pContainer, void* pKey, unsigned short nIndex)
{
    sub_000000014184C800_Iterator tIterator;
    return sub_000000014184DB60(pContainer, &tIterator, pKey, nIndex)->pEntry;
}
