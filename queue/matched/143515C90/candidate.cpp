// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct CBitOutput;
struct CBitOutput
{
    char _unk0x00[0x8];
    int m_bytesleft;                        // 0x08
    char _unk0x0C[0x4];
    unsigned char* m_currdest;              // 0x10
    unsigned int m_rack;                    // 0x18
    unsigned int m_rackbits;                // 0x1C
};

// 0x0000000143515C90
int sub_0000000143515C90(CBitOutput* pArg1, int nArg2, int nArg3)
{
    pArg1->m_rack |= nArg2 << pArg1->m_rackbits;
    pArg1->m_rackbits += nArg3;
    while (pArg1->m_rackbits >= 8)
    {
        if (pArg1->m_bytesleft == 0)
            return 0;
        *pArg1->m_currdest = (unsigned char)pArg1->m_rack;
        ++pArg1->m_currdest;
        --pArg1->m_bytesleft;
        pArg1->m_rack >>= 8;
        pArg1->m_rackbits -= 8;
    }
    return 1;
}
