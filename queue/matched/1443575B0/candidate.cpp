// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443575B0;
struct Object_1443575B0_1;
struct Object_1443575B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443575B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001443582F0(short*, short*);   // 0x00000001443582F0
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x00000001443575B0
void sub_00000001443575B0(Object_1443575B0* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal2[16];
    Object_1443575B0_1* pLocal1 = (Object_1443575B0_1*)aLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        sub_00000001443582F0((short*)pArg1, (short*)pLocal1);
        pArg1 = (Object_1443575B0*)(&pArg1->n08);
        pLocal1 = (Object_1443575B0_1*)(&pLocal1->n08);
    }
    nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        int nLocal4 = 0;
        unsigned short aLocal5[4];
        for (; nLocal4 < 4; ++nLocal4)
        {
            aLocal5[nLocal4] = aLocal2[nLocal3 + nLocal4 * 4];
        }
        unsigned short aLocal6[4];
        sub_00000001443582F0((short*)aLocal5, (short*)aLocal6);
        nLocal4 = 0;
        for (; nLocal4 < 4; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal6[nLocal4] + 8 >> 4);
        }
    }
}
