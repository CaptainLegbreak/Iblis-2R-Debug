// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E0310;
struct Object_1442E0310_1;
struct Object_1442E0310
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_1442E0310_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};


// 0x00000001442E0310
void sub_00000001442E0310(void* pArg1, void* pArg2)
{
    Object_1442E0310* pLocal1 = (Object_1442E0310*)pArg1;
    unsigned short aLocal3[16];
    Object_1442E0310_1* pLocal2 = (Object_1442E0310_1*)aLocal3;
    int nLocal4 = 0;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    for (; nLocal4 < 4; ++nLocal4)
    {
        nLocal5 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[12];
        nLocal6 = (short)((unsigned short*)pLocal1)[4] + (short)((unsigned short*)pLocal1)[8];
        nLocal7 = (short)((unsigned short*)pLocal1)[4] - (short)((unsigned short*)pLocal1)[8];
        nLocal8 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[12];
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal5 + nLocal6);
        ((unsigned short*)pLocal2)[4] = (unsigned short)(nLocal7 + nLocal8);
        ((unsigned short*)pLocal2)[8] = (unsigned short)(nLocal5 - nLocal6);
        ((unsigned short*)pLocal2)[12] = (unsigned short)(nLocal8 - nLocal7);
        pLocal1 = (Object_1442E0310*)(&pLocal1->n02);
        pLocal2 = (Object_1442E0310_1*)(&pLocal2->n02);
    }
    pLocal1 = (Object_1442E0310*)aLocal3;
    pLocal2 = (Object_1442E0310_1*)aLocal3;
    nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        nLocal5 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[3];
        nLocal6 = (short)((unsigned short*)pLocal1)[1] + (short)((unsigned short*)pLocal1)[2];
        nLocal7 = (short)((unsigned short*)pLocal1)[1] - (short)((unsigned short*)pLocal1)[2];
        nLocal8 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[3];
        int nLocal9 = nLocal5 + nLocal6;
        int nLocal10 = nLocal7 + nLocal8;
        int nLocal11 = nLocal5 - nLocal6;
        int nLocal12 = nLocal8 - nLocal7;
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal9 + 3 >> 3);
        ((unsigned short*)pLocal2)[1] = (unsigned short)(nLocal10 + 3 >> 3);
        ((unsigned short*)pLocal2)[2] = (unsigned short)(nLocal11 + 3 >> 3);
        ((unsigned short*)pLocal2)[3] = (unsigned short)(nLocal12 + 3 >> 3);
        pLocal1 = (Object_1442E0310*)(&pLocal1->n08);
        pLocal2 = (Object_1442E0310_1*)(&pLocal2->n08);
    }
    nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        ((unsigned short*)pArg2)[nLocal4 * 16] = aLocal3[nLocal4];
    }
}
