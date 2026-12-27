// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CBitInput;
struct CBitInput
{
    char _unk0x00[0x8];
    unsigned int m_rack;                    // 0x08
    int m_rackbits;                         // 0x0C
};


// 0x0000000143515EB0
void sub_0000000143515EB0(CBitInput* pArg1, int count)
{
    pArg1->m_rack = pArg1->m_rack >> count;
    pArg1->m_rackbits -= count;
}
