// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442DFE00;
struct Object_1442DFE00_1;
struct Object_1442DFE00_2;
struct Object_1442DFE00
{
    long long _unk0x00[4];
};
struct Object_1442DFE00_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_1442DFE00_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

extern int g_0000000148A2CBEC;   // 0x0000000148A2CBEC
extern int g_0000000148A2CBF0;   // 0x0000000148A2CBF0

// 0x00000001442DFE00
void sub_00000001442DFE00(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    Object_1442DFE00_1* pLocal1 = (Object_1442DFE00_1*)pArg1;
    Object_1442DFE00 tLocal3;
    Object_1442DFE00_2* pLocal2 = (Object_1442DFE00_2*)(&tLocal3);
    int nLocal4 = 4;
    int nLocal5 = 0;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    for (; nLocal5 < 4; ++nLocal5)
    {
        nLocal6 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[8];
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[8];
        nLocal8 = (short)((unsigned short*)pLocal1)[4] * g_0000000148A2CBF0 >> 16;
        nLocal9 = (short)((unsigned short*)pLocal1)[12] + ((short)((unsigned short*)pLocal1)[12] * g_0000000148A2CBEC >> 16);
        nLocal10 = nLocal8 - nLocal9;
        nLocal8 = (short)((unsigned short*)pLocal1)[4] + ((short)((unsigned short*)pLocal1)[4] * g_0000000148A2CBEC >> 16);
        nLocal9 = (short)((unsigned short*)pLocal1)[12] * g_0000000148A2CBF0 >> 16;
        nLocal11 = nLocal8 + nLocal9;
        ((unsigned short*)pLocal2)[nLocal4 * 0] = (unsigned short)(nLocal6 + nLocal11);
        ((unsigned short*)pLocal2)[nLocal4 * 3] = (unsigned short)(nLocal6 - nLocal11);
        ((unsigned short*)pLocal2)[nLocal4 + 0] = (unsigned short)(nLocal7 + nLocal10);
        ((unsigned short*)pLocal2)[nLocal4 << 1] = (unsigned short)(nLocal7 - nLocal10);
        pLocal1 = (Object_1442DFE00_1*)(&pLocal1->n02);
        pLocal2 = (Object_1442DFE00_2*)(&pLocal2->n02);
    }
    pLocal1 = (Object_1442DFE00_1*)(&tLocal3);
    pLocal2 = (Object_1442DFE00_2*)(&tLocal3);
    nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        nLocal6 = (short)((unsigned short*)pLocal1)[0] + (short)((unsigned short*)pLocal1)[2];
        nLocal7 = (short)((unsigned short*)pLocal1)[0] - (short)((unsigned short*)pLocal1)[2];
        nLocal8 = (short)((unsigned short*)pLocal1)[1] * g_0000000148A2CBF0 >> 16;
        nLocal9 = (short)((unsigned short*)pLocal1)[3] + ((short)((unsigned short*)pLocal1)[3] * g_0000000148A2CBEC >> 16);
        nLocal10 = nLocal8 - nLocal9;
        nLocal8 = (short)((unsigned short*)pLocal1)[1] + ((short)((unsigned short*)pLocal1)[1] * g_0000000148A2CBEC >> 16);
        nLocal9 = (short)((unsigned short*)pLocal1)[3] * g_0000000148A2CBF0 >> 16;
        nLocal11 = nLocal8 + nLocal9;
        ((unsigned short*)pLocal2)[0] = (unsigned short)(nLocal6 + nLocal11 + 4 >> 3);
        ((unsigned short*)pLocal2)[3] = (unsigned short)(nLocal6 - nLocal11 + 4 >> 3);
        ((unsigned short*)pLocal2)[1] = (unsigned short)(nLocal7 + nLocal10 + 4 >> 3);
        ((unsigned short*)pLocal2)[2] = (unsigned short)(nLocal7 - nLocal10 + 4 >> 3);
        pLocal1 = (Object_1442DFE00_1*)((short*)pLocal1 + nLocal4);
        pLocal2 = (Object_1442DFE00_2*)((short*)pLocal2 + nLocal4);
    }
    pLocal1 = (Object_1442DFE00_1*)(&tLocal3);
    int nLocal12 = 0;
    for (; nLocal12 < 4; ++nLocal12)
    {
        int nLocal13 = 0;
        for (; nLocal13 < 4; ++nLocal13)
        {
            int nLocal14 = (short)((unsigned short*)pLocal1)[nLocal13] + ((unsigned char*)pArg2)[nLocal13];
            if (nLocal14 < 0)
            {
                nLocal14 = 0;
            }
            if (nLocal14 > 255)
            {
                nLocal14 = 255;
            }
            ((unsigned char*)pArg4)[nLocal13] = *(unsigned char*)((char*)&nLocal14 + 0);
        }
        pLocal1 = (Object_1442DFE00_1*)(&pLocal1->n08);
        pArg4 = &((char*)pArg4)[nArg5];
        pArg2 = &((char*)pArg2)[nArg3];
    }
}
