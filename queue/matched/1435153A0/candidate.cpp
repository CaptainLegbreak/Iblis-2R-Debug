// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct SimplePool;
struct SimplePool
{
    long long m_pool;                       // 0x00
    unsigned int m_chunkSize;               // 0x08
    int m_chunkCount;                       // 0x0C
    int m_chunkInUse;                       // 0x10
};

void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0
// iblis: differs its verified types are not declared in this unit

// 0x00000001435153A0
void sub_00000001435153A0(SimplePool* pArg1, long long ptr)
{
    int stop = 1 << pArg1->m_chunkCount;
    long long current = pArg1->m_pool;
    for (int bit = 0; bit != stop; bit <<= 1)
    {
        if (current == ptr)
        {
            pArg1->m_chunkInUse &= ~bit;
            return;
        }
        current = current + (unsigned long long)pArg1->m_chunkSize;
    }
    SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp", 0x7BE, (void*)"freed a non-pool entry!");
}
