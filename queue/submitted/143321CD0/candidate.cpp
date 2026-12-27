// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmReplayList;
struct pmReplayList
{
    void* m_allocator;                      // 0x00
    void* m_head;                           // 0x08
    void* m_tail;                           // 0x10
    void* m_cur;                            // 0x18
    int m_offset;                           // 0x20
    unsigned char m_recording;              // 0x24
};

// 0x0000000143321CD0
void* sub_0000000143321CD0(pmReplayList* pArg1)
{
    pArg1->m_allocator = nullptr;
    pArg1->m_head = nullptr;
    pArg1->m_tail = nullptr;
    pArg1->m_cur = nullptr;
    pArg1->m_offset = 0;
    pArg1->m_recording = 0;
    return pArg1;
}
