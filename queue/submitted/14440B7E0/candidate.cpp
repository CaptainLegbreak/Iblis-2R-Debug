// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14440B7E0;
struct Object_14440B7E0_1;
struct Object_14440B7E0_2;
struct Object_14440B7E0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14440B7E0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_14440B7E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};


// 0x000000014440B7E0
void sub_000000014440B7E0(void* pArg1, void* pArg2, int nArg3)
{
    Object_14440B7E0* pLocal1 = (Object_14440B7E0*)pArg1;
    Object_14440B7E0_2* pLocal2 = 0;
    Object_14440B7E0_1* pLocal3 = (Object_14440B7E0_1*)pArg2;
    int nLocal4 = 0;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    for (; nLocal4 < 4; ++nLocal4)
    {
        nLocal5 = (short)((unsigned short*)pLocal1)[nArg3 * 0];
        nLocal6 = (short)((unsigned short*)pLocal1)[nArg3 + 0];
        nLocal7 = (short)((unsigned short*)pLocal1)[nArg3 << 1];
        nLocal8 = (short)((unsigned short*)pLocal1)[nArg3 * 3];
        nLocal5 += nLocal6;
        nLocal8 -= nLocal7;
        nLocal9 = nLocal5 - nLocal8 >> 1;
        nLocal6 = nLocal9 - nLocal6;
        nLocal7 = nLocal9 - nLocal7;
        nLocal5 -= nLocal7;
        nLocal8 += nLocal6;
        ((unsigned short*)pLocal3)[0] = *(unsigned short*)((char*)&nLocal5 + 0);
        ((unsigned short*)pLocal3)[4] = *(unsigned short*)((char*)&nLocal7 + 0);
        ((unsigned short*)pLocal3)[8] = *(unsigned short*)((char*)&nLocal8 + 0);
        ((unsigned short*)pLocal3)[12] = *(unsigned short*)((char*)&nLocal6 + 0);
        pLocal1 = (Object_14440B7E0*)(&pLocal1->n02);
        pLocal3 = (Object_14440B7E0_1*)(&pLocal3->n02);
    }
    pLocal2 = (Object_14440B7E0_2*)pArg2;
    pLocal3 = (Object_14440B7E0_1*)pArg2;
    nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        nLocal5 = (short)((unsigned short*)pLocal2)[0];
        nLocal6 = (short)((unsigned short*)pLocal2)[1];
        nLocal7 = (short)((unsigned short*)pLocal2)[2];
        nLocal8 = (short)((unsigned short*)pLocal2)[3];
        nLocal5 += nLocal6;
        nLocal8 -= nLocal7;
        nLocal9 = nLocal5 - nLocal8 >> 1;
        nLocal6 = nLocal9 - nLocal6;
        nLocal7 = nLocal9 - nLocal7;
        nLocal5 -= nLocal7;
        nLocal8 += nLocal6;
        ((unsigned short*)pLocal3)[0] = (unsigned short)(nLocal5 << 2);
        ((unsigned short*)pLocal3)[1] = (unsigned short)(nLocal7 << 2);
        ((unsigned short*)pLocal3)[2] = (unsigned short)(nLocal8 << 2);
        ((unsigned short*)pLocal3)[3] = (unsigned short)(nLocal6 << 2);
        pLocal2 = (Object_14440B7E0_2*)(&pLocal2->n08);
        pLocal3 = (Object_14440B7E0_1*)(&pLocal3->n08);
    }
}
