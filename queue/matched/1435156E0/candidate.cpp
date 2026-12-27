// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CBitInput;
struct Object_1435156E0_1;
struct CBitInput
{
    Object_1435156E0_1* m_currsource;       // 0x00
    unsigned int m_rack;                    // 0x08
    int m_rackbits;                         // 0x0C
};
struct Object_1435156E0_1
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};


// 0x00000001435156E0
int sub_00000001435156E0(CBitInput* pArg1)
{
    int result = pArg1->m_rack & 1;
    pArg1->m_rack = pArg1->m_rack >> 1;
    int nLocal2 = pArg1->m_rackbits - 1;
    pArg1->m_rackbits = nLocal2;
    if (!nLocal2)
    {
        pArg1->m_rack = pArg1->m_currsource->n00;
        pArg1->m_currsource = (Object_1435156E0_1*)(&pArg1->m_currsource->n04);
        pArg1->m_rackbits = 32;
    }
    return result;
}
