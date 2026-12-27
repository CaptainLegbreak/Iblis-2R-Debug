// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct pmApiObject;
struct pmInstance;
struct pmInstance
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct pmApiObject
{
    void* p00;                              // 0x00
    pmInstance* m_pmInstance;               // 0x08
    void* m_allocator;                      // 0x10
    void* m_logHandler;                     // 0x18
};

extern char g_000000014818C800[];   // 0x000000014818C800

// 0x000000014327DC60
void* sub_000000014327DC60(pmApiObject* pArg1, pmInstance* pArg2)
{
    pArg1->p00 = g_000000014818C800;
    pArg1->m_pmInstance = pArg2;
    pArg1->m_allocator = pArg2->p10;
    pArg1->m_logHandler = pArg2->p18;
    return pArg1;
}
