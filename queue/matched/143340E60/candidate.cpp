// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmReplayAllocator;
struct pmReplayAllocator
{
    void* m_allocator;                      // 0x00
    void* m_freeList;                       // 0x08
};

// 0x0000000143340E60
void sub_0000000143340E60(pmReplayAllocator* pArg1, void* pArg2)
{
    pArg1->m_allocator = pArg2;
    pArg1->m_freeList = nullptr;
}
