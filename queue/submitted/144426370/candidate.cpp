// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144426370;
struct Object_144426370_1;
struct Object_144426370_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_144426370
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x0000000144426370
void sub_0000000144426370(Object_144426370_1* pArg1, Object_144426370* pArg2)
{
    int nLocal1 = (pArg2->n02 >> 3) + (pArg2->n02 & 7 ? 1 : 0) - 1023;
    int nLocal2 = (pArg2->n00 >> 3) + (pArg2->n00 & 7 ? 1 : 0) - 1023;
    int nLocal3 = (pArg2->n02 >> 3) + 1023;
    int nLocal4 = (pArg2->n00 >> 3) + 1023;
    nLocal1 = nLocal1 > -2047 ? nLocal1 : -2047;
    nLocal2 = nLocal2 > -2047 ? nLocal2 : -2047;
    nLocal3 = nLocal3 < 0x7FE ? nLocal3 : 0x7FE;
    nLocal4 = nLocal4 < 0x7FE ? nLocal4 : 0x7FE;
    if (pArg1->n00 < nLocal1)
        pArg1->n00 = nLocal1;
    if (pArg1->n04 > nLocal3)
        pArg1->n04 = nLocal3;
    if (pArg1->n08 < nLocal2)
        pArg1->n08 = nLocal2;
    if (pArg1->n0C > nLocal4)
        pArg1->n0C = nLocal4;
}
