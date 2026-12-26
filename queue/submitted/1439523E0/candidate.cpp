// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439523E0;
struct Object_1439523E0_1;
struct Object_1439523E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_1439523E0
{
    Object_1439523E0_1 a00[16];
};

int sub_0000000143953770(int, int);   // 0x0000000143953770


// 0x00000001439523E0
int sub_00000001439523E0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned short tLocal2[16];
    int aLocal9[16];
    char _unk1[64];
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        if ((((unsigned short*)pArg1)[nLocal1] & 0x7C00) == 0x7C00)
        {
            tLocal2[nLocal1] = 0x8000;
        }
        else
        {
            if (((unsigned short*)pArg1)[nLocal1] & 0x8000)
            {
                tLocal2[nLocal1] = (unsigned short)(~((unsigned short*)pArg1)[nLocal1]);
            }
            else
            {
                tLocal2[nLocal1] = (unsigned short)(((unsigned short*)pArg1)[nLocal1] | 0x8000);
            }
        }
    }
    unsigned short nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        if (nLocal3 < tLocal2[nLocal4])
        {
            nLocal3 = tLocal2[nLocal4];
        }
    }
    int nLocal5 = -1;
    int nLocal6 = 32;
    int aLocal8[16];
    int nLocal10;
    int nLocal11;
    do
    {
        ++nLocal5;
        int nLocal7 = 0;
        for (; nLocal7 < 16; ++nLocal7)
        {
            aLocal8[nLocal7] = sub_0000000143953770(nLocal3 - tLocal2[nLocal7], nLocal5);
        }
        aLocal9[0] = aLocal8[0] - aLocal8[4] + 32;
        aLocal9[1] = aLocal8[4] - aLocal8[8] + 32;
        aLocal9[2] = aLocal8[8] - aLocal8[12] + 32;
        aLocal9[3] = aLocal8[0] - aLocal8[1] + 32;
        aLocal9[4] = aLocal8[4] - aLocal8[5] + 32;
        aLocal9[5] = aLocal8[8] - aLocal8[9] + 32;
        aLocal9[6] = aLocal8[12] - aLocal8[13] + 32;
        aLocal9[7] = aLocal8[1] - aLocal8[2] + 32;
        aLocal9[8] = aLocal8[5] - aLocal8[6] + 32;
        aLocal9[9] = aLocal8[9] - aLocal8[10] + 32;
        aLocal9[10] = aLocal8[13] - aLocal8[14] + 32;
        aLocal9[11] = aLocal8[2] - aLocal8[3] + 32;
        aLocal9[12] = aLocal8[6] - aLocal8[7] + 32;
        aLocal9[13] = aLocal8[10] - aLocal8[11] + 32;
        aLocal9[14] = aLocal8[14] - aLocal8[15] + 32;
        nLocal10 = aLocal9[0];
        nLocal11 = aLocal9[0];
        int nLocal12 = 1;
        for (; nLocal12 < 15; ++nLocal12)
        {
            if (nLocal10 > aLocal9[nLocal12])
            {
                nLocal10 = aLocal9[nLocal12];
            }
            if (nLocal11 < aLocal9[nLocal12])
            {
                nLocal11 = aLocal9[nLocal12];
            }
        }
    } while (nLocal10 < 0 || nLocal11 > 63);
    if (nLocal10 == 32 && nLocal11 == 32 && nArg3)
    {
        ((unsigned char*)pArg2)[0] = (unsigned char)(tLocal2[0] >> 8);
        ((unsigned char*)pArg2)[1] = (unsigned char)tLocal2[0];
        ((unsigned char*)pArg2)[2] = 252;
        return 3;
    }
    if (nArg4)
    {
        tLocal2[0] = (unsigned short)(nLocal3 - (aLocal8[0] << nLocal5));
    }
    ((unsigned char*)pArg2)[0] = (unsigned char)(tLocal2[0] >> 8);
    ((unsigned char*)pArg2)[1] = (unsigned char)tLocal2[0];
    ((unsigned char*)pArg2)[2] = (unsigned char)(nLocal5 << 2 | aLocal9[0] >> 4);
    ((unsigned char*)pArg2)[3] = (unsigned char)(aLocal9[0] << 4 | aLocal9[1] >> 2);
    ((unsigned char*)pArg2)[4] = (unsigned char)(aLocal9[1] << 6 | aLocal9[2]);
    ((unsigned char*)pArg2)[5] = (unsigned char)(aLocal9[3] << 2 | aLocal9[4] >> 4);
    ((unsigned char*)pArg2)[6] = (unsigned char)(aLocal9[4] << 4 | aLocal9[5] >> 2);
    ((unsigned char*)pArg2)[7] = (unsigned char)(aLocal9[5] << 6 | aLocal9[6]);
    ((unsigned char*)pArg2)[8] = (unsigned char)(aLocal9[7] << 2 | aLocal9[8] >> 4);
    ((unsigned char*)pArg2)[9] = (unsigned char)(aLocal9[8] << 4 | aLocal9[9] >> 2);
    ((unsigned char*)pArg2)[10] = (unsigned char)(aLocal9[9] << 6 | aLocal9[10]);
    ((unsigned char*)pArg2)[11] = (unsigned char)(aLocal9[11] << 2 | aLocal9[12] >> 4);
    ((unsigned char*)pArg2)[12] = (unsigned char)(aLocal9[12] << 4 | aLocal9[13] >> 2);
    ((unsigned char*)pArg2)[13] = (unsigned char)(aLocal9[13] << 6 | aLocal9[14]);
    return 14;
}
