// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444EE540;
struct Object_1444EE540
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};


extern unsigned char vpx_norm[];   // 0x0000000148A32290

// 0x00000001444EE540
void sub_00000001444EE540(Object_1444EE540* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = pArg1->n08;
    unsigned int nLocal2 = pArg1->n04;
    unsigned int nLocal3 = pArg1->n00;
    unsigned int nLocal4 = ((nLocal2 - 1) * nArg3 >> 8) + 1;
    nLocal2 = nLocal4;
    if (nArg2)
    {
        nLocal3 += nLocal4;
        nLocal2 = pArg1->n04 - nLocal4;
    }
    int nLocal5 = vpx_norm[nLocal2];
    nLocal2 <<= nLocal5;
    nLocal1 += nLocal5;
    if (nLocal1 >= 0)
    {
        int nLocal6 = nLocal5 - nLocal1;
        if (nLocal3 << nLocal6 - 1 & 0x80000000)
        {
            int nLocal7 = pArg1->n0C - 1;
            while (nLocal7 >= 0 && ((unsigned char*)pArg1->p10)[nLocal7] == 255)
            {
                ((unsigned char*)pArg1->p10)[nLocal7] = 0;
                --nLocal7;
            }
            ((unsigned char*)pArg1->p10)[nLocal7] = (unsigned char)(((unsigned char*)pArg1->p10)[nLocal7] + 1);
        }
        ((unsigned char*)pArg1->p10)[pArg1->n0C] = (unsigned char)(nLocal3 >> 24 - nLocal6);
        ++pArg1->n0C;
        nLocal3 <<= nLocal6;
        nLocal5 = nLocal1;
        nLocal3 &= 0xFFFFFF;
        nLocal1 -= 8;
    }
    nLocal3 <<= nLocal5;
    pArg1->n08 = nLocal1;
    pArg1->n00 = nLocal3;
    pArg1->n04 = nLocal2;
}
