// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144356D10;
struct Object_144356D10_1;
struct Object_144356D10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_144356D10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000144358CA0(short*, short*);   // 0x0000000144358CA0
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x0000000144356D10
void sub_0000000144356D10(Object_144356D10* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal2[256];
    Object_144356D10_1* pLocal1 = (Object_144356D10_1*)aLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        sub_0000000144358CA0((short*)pArg1, (short*)pLocal1);
        pArg1 = (Object_144356D10*)(&pArg1->n20);
        pLocal1 = (Object_144356D10_1*)(&pLocal1->n20);
    }
    nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        int nLocal4 = 0;
        unsigned short aLocal5[16];
        for (; nLocal4 < 16; ++nLocal4)
        {
            aLocal5[nLocal4] = aLocal2[nLocal4 * 16 + nLocal3];
        }
        unsigned short aLocal6[16];
        sub_0000000144358CA0((short*)aLocal5, (short*)aLocal6);
        nLocal4 = 0;
        for (; nLocal4 < 16; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal6[nLocal4] + 32 >> 6);
        }
    }
}
