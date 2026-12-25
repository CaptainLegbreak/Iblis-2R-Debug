// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442FB980;
struct Object_1442FB980_1;
struct Object_1442FB980
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_1442FB980_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x00000001442FB980
void sub_00000001442FB980(void* pArg1, void* pArg2, int nArg3)
{
    Object_1442FB980_1* pLocal1 = (Object_1442FB980_1*)pArg1;
    Object_1442FB980* pLocal2 = (Object_1442FB980*)pArg2;
    int nLocal3 = 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    for (; nLocal3 < 4; ++nLocal3)
    {
        nLocal4 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[2] << 2;
        nLocal5 = (short)((unsigned short*)pLocal1)[1] + (short)((unsigned short*)pLocal1)[3] << 2;
        nLocal6 = (short)((unsigned short*)pLocal1)[1] - (short)((unsigned short*)pLocal1)[3] << 2;
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[2] << 2;
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal4 + nLocal5 + (nLocal4 != 0));
        ((unsigned short*)pLocal2)[1] = (unsigned short)(nLocal7 + nLocal6);
        ((unsigned short*)pLocal2)[2] = (unsigned short)(nLocal7 - nLocal6);
        ((unsigned short*)pLocal2)[3] = (unsigned short)(nLocal4 - nLocal5);
        pLocal1 = (Object_1442FB980_1*)((short*)pLocal1 + (nArg3 / 2));
        pLocal2 = (Object_1442FB980*)(&pLocal2->n08);
    }
    pLocal1 = (Object_1442FB980_1*)pArg2;
    pLocal2 = (Object_1442FB980*)pArg2;
    nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        nLocal4 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[8];
        nLocal5 = (short)((unsigned short*)pLocal1)[4] + (short)((unsigned short*)pLocal1)[12];
        nLocal6 = (short)((unsigned short*)pLocal1)[4] - (short)((unsigned short*)pLocal1)[12];
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[8];
        int nLocal8 = nLocal4 + nLocal5;
        int nLocal9 = nLocal7 + nLocal6;
        int nLocal10 = nLocal7 - nLocal6;
        int nLocal11 = nLocal4 - nLocal5;
        nLocal8 += nLocal8 < 0;
        nLocal9 += nLocal9 < 0;
        nLocal10 += nLocal10 < 0;
        nLocal11 += nLocal11 < 0;
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal8 + 3 >> 3);
        ((unsigned short*)pLocal2)[4] = (unsigned short)(nLocal9 + 3 >> 3);
        ((unsigned short*)pLocal2)[8] = (unsigned short)(nLocal10 + 3 >> 3);
        ((unsigned short*)pLocal2)[12] = (unsigned short)(nLocal11 + 3 >> 3);
        pLocal1 = (Object_1442FB980_1*)(&pLocal1->n02);
        pLocal2 = (Object_1442FB980*)(&pLocal2->n02);
    }
}
