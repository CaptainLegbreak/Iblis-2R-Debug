// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct _bcObjectPoolLink;
struct Object_1437A1C20_1;
struct _bcObjectPoolLink
{
    void* m_next;                           // 0x00
};
struct Object_1437A1C20_1
{
    char _unk0x00[0x10];
    void* m_freeList;                       // 0x10
    char _unk0x18[0x8];
    int m_freeCount;                        // 0x20
};


namespace _bcObjectPoolBlock { void Free(Object_1437A1C20_1* pArg1, void* address); }

// 0x00000001437A1C20
void _bcObjectPoolBlock::Free(Object_1437A1C20_1* pArg1, void* address)
{
    _bcObjectPoolLink* link = (_bcObjectPoolLink*)address;
    link->m_next = pArg1->m_freeList;
    pArg1->m_freeList = link;
    ++pArg1->m_freeCount;
}
