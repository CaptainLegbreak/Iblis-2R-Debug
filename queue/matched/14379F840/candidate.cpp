// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _bcObjectPoolBlock;
struct Object_14379F840_1;
struct Object_14379F840_2;
struct Object_14379F840_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14379F840_1
{
    Object_14379F840_2* m_allocator;        // 0x00
    char _unk0x08[0x4];
    int m_objectsPerBlock;                  // 0x0C
    char _unk0x10[0x7C];
    int m_freed;                            // 0x8C
};
struct _bcObjectPoolBlock
{
    char _unk0x00[0x28];
    void* m_allocation;                     // 0x28
};

namespace _bcObjectPoolBase { void _DeleteBlock(Object_14379F840_1* pArg1, _bcObjectPoolBlock* block); }

// 0x000000014379F840
void _bcObjectPoolBase::_DeleteBlock(Object_14379F840_1* pArg1, _bcObjectPoolBlock* block)
{
    void* allocation = block->m_allocation;
    pArg1->m_allocator->Slot4(allocation);
    pArg1->m_freed -= pArg1->m_objectsPerBlock;
}
