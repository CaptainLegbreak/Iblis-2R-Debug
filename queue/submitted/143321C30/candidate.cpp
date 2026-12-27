// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321C30;
struct Object_143321C30
{
    void* m_allocator;                      // 0x00
    void* m_size;                           // 0x08
    void* m_base;                           // 0x10
};

// 0x0000000143321C30
void* sub_0000000143321C30(Object_143321C30* pArg1, void* pArg2)
{
    pArg1->m_allocator = pArg2;
    pArg1->m_size = nullptr;
    pArg1->m_base = nullptr;
    return pArg1;
}
