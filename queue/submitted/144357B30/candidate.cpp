// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144357B30;
struct Object_144357B30_1;
struct Object_144357B30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144357B30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_0000000144358550(short*, short*);   // 0x0000000144358550
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x0000000144357B30
void sub_0000000144357B30(Object_144357B30* pArg1, void* pArg2, int nArg3)
{
    unsigned short aLocal2[64];
    Object_144357B30_1* pLocal1 = (Object_144357B30_1*)aLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        sub_0000000144358550((short*)pArg1, (short*)pLocal1);
        pArg1 = (Object_144357B30*)(&pArg1->n10);
        pLocal1 = (Object_144357B30_1*)(&pLocal1->n10);
    }
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        int nLocal4 = 0;
        unsigned short aLocal5[8];
        for (; nLocal4 < 8; ++nLocal4)
        {
            aLocal5[nLocal4] = aLocal2[nLocal3 + nLocal4 * 8];
        }
        unsigned short aLocal6[8];
        sub_0000000144358550((short*)aLocal5, (short*)aLocal6);
        nLocal4 = 0;
        for (; nLocal4 < 8; ++nLocal4)
        {
            ((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3] = (unsigned char)sub_000000014435F3F0(((unsigned char*)pArg2)[nLocal4 * nArg3 + nLocal3], (short)aLocal6[nLocal4] + 16 >> 5);
        }
    }
}
