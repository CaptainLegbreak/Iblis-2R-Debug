// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CBitInput;
struct Object_143515D90_1;
struct CBitInput
{
    Object_143515D90_1* m_currsource;       // 0x00
    int m_rack;                             // 0x08
    unsigned int m_rackbits;                // 0x0C
};
struct Object_143515D90_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};


// 0x0000000143515D90
int sub_0000000143515D90(CBitInput* pArg1, unsigned int nArg2, int nArg3)
{
    if (pArg1->m_rackbits <= nArg2)
    {
        pArg1->m_rack |= pArg1->m_currsource->n00 << pArg1->m_rackbits;
        pArg1->m_rackbits += 16;
        pArg1->m_currsource = (Object_143515D90_1*)(&pArg1->m_currsource->n02);
    }
    return pArg1->m_rack & nArg3;
}
