// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CD300;
struct Object_1433CD300_1;
struct Object_1433CD300_2;
struct Object_1433CD300_2
{
    char _unk0x00[0x8];
};
struct Object_1433CD300
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    Object_1433CD300_2 a02[1];
};
struct Object_1433CD300_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};

bool sub_00000001433CD400(void*, void*);   // 0x00000001433CD400

// 0x00000001433CD300
unsigned char sub_00000001433CD300(Object_1433CD300_1* pArg1, Object_1433CD300* pArg2, unsigned int nArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= !pArg2->n00 || pArg1->n1B0 >> 10 & 1;
    nLocal1 &= !pArg2->n01 || pArg1->n1B0 >> 11 & 1;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CD400(pArg1, &pArg2->a02[nLocal2]));
    }
    return (unsigned char)nLocal1;
}
