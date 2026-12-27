// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IORefcount;
struct IORefcount
{
    void* p00;                              // 0x00
    void* m_next;                           // 0x08
    int m_refcount;                         // 0x10
};

extern char g_000000014820D7E0[];   // 0x000000014820D7E0

// 0x0000000143518FA0
void* sub_0000000143518FA0(IORefcount* pArg1, void* pArg2)
{
    pArg1->p00 = g_000000014820D7E0;
    pArg1->m_next = pArg2;
    pArg1->m_refcount = 1;
    return pArg1;
}
