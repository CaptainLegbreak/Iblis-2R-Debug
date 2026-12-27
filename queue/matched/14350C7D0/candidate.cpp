// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CBitOutput;
struct CBitOutput
{
    void* m_basedest;                       // 0x00
    int m_bytesleft;                        // 0x08
    char _unk0x0C[0x4];
    void* m_currdest;                       // 0x10
    int m_rack;                             // 0x18
    int m_rackbits;                         // 0x1C
};

// 0x000000014350C7D0
void* sub_000000014350C7D0(CBitOutput* pArg1, void* pArg2, int nArg3)
{
    pArg1->m_currdest = pArg2;
    pArg1->m_basedest = pArg2;
    pArg1->m_bytesleft = nArg3;
    pArg1->m_rack = 0;
    pArg1->m_rackbits = 0;
    return pArg1;
}
