// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442FB5A0;
struct Object_1442FB5A0_1;
struct Object_1442FB5A0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_1442FB5A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x00000001442FB5A0
void sub_00000001442FB5A0(void* pArg1, void* pArg2, int nArg3)
{
    Object_1442FB5A0_1* pLocal1 = (Object_1442FB5A0_1*)pArg1;
    Object_1442FB5A0* pLocal2 = (Object_1442FB5A0*)pArg2;
    int nLocal3 = 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    for (; nLocal3 < 4; ++nLocal3)
    {
        nLocal4 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[3] << 3;
        nLocal5 = (short)((unsigned short*)pLocal1)[1] + (short)((unsigned short*)pLocal1)[2] << 3;
        nLocal6 = (short)((unsigned short*)pLocal1)[1] - (short)((unsigned short*)pLocal1)[2] << 3;
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[3] << 3;
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal4 + nLocal5);
        ((unsigned short*)pLocal2)[2] = (unsigned short)(nLocal4 - nLocal5);
        ((unsigned short*)pLocal2)[1] = (unsigned short)(nLocal6 * 0x8A9 + nLocal7 * 0x14E8 + 0x38A4 >> 12);
        ((unsigned short*)pLocal2)[3] = (unsigned short)(nLocal7 * 0x8A9 - nLocal6 * 0x14E8 + 0x1D4C >> 12);
        pLocal1 = (Object_1442FB5A0_1*)((short*)pLocal1 + (nArg3 / 2));
        pLocal2 = (Object_1442FB5A0*)(&pLocal2->n08);
    }
    pLocal1 = (Object_1442FB5A0_1*)pArg2;
    pLocal2 = (Object_1442FB5A0*)pArg2;
    nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        nLocal4 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[12];
        nLocal5 = (short)((unsigned short*)pLocal1)[4] + (short)((unsigned short*)pLocal1)[8];
        nLocal6 = (short)((unsigned short*)pLocal1)[4] - (short)((unsigned short*)pLocal1)[8];
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[12];
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal4 + nLocal5 + 7 >> 4);
        ((unsigned short*)pLocal2)[8] = (unsigned short)(nLocal4 - nLocal5 + 7 >> 4);
        ((unsigned short*)pLocal2)[4] = (unsigned short)((nLocal6 * 0x8A9 + nLocal7 * 0x14E8 + 0x2EE0 >> 16) + (nLocal7 != 0));
        ((unsigned short*)pLocal2)[12] = (unsigned short)(nLocal7 * 0x8A9 - nLocal6 * 0x14E8 + 0xC738 >> 16);
        pLocal1 = (Object_1442FB5A0_1*)(&pLocal1->n02);
        pLocal2 = (Object_1442FB5A0*)(&pLocal2->n02);
    }
}
