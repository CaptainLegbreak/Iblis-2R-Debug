// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct EState_140B682B0;
struct Object_14380A3E0;
struct Object_14380A3E0_1;
struct Object_14380A3E0_2;
struct Object_14380A3E0_3;
struct Object_14380A3E0_4;
struct Object_14380A3E0_1
{
    char _unk0x00[258];
};
struct Object_14380A3E0_2
{
    long long _unk0x00[129];
};
struct Object_14380A3E0_3
{
    long long _unk0x00[2];
};
struct Object_14380A3E0_4
{
    long long _unk0x00[129];
};
struct Object_14380A3E0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x24];
    int n74;                            // 0x74
    char _unk0x78[0x4];
    int n7C;                            // 0x7C
    unsigned char a80[528];
    int n290;                           // 0x290
    char _unk0x294[0x8];
    int n29C;                           // 0x29C
    int a2A0[258];
    unsigned char a6A8[18002];
    unsigned char a4CFA[18002];
    Object_14380A3E0_1 a934C[6];
    Object_14380A3E0_4 a9958[6];
    Object_14380A3E0_2 aB188[6];
    Object_14380A3E0_3 aC9B8[1];
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs the caller goes on after it
void sub_0000000143809CC0(EState_140B682B0*, unsigned char, unsigned int);   // 0x0000000143809CC0
// iblis: differs the caller passes 1 byte
void sub_000000014381E350(int*, unsigned char*, int, int, int);   // 0x000000014381E350
void sub_000000014381E3F0(unsigned char*, int*, int, int);   // 0x000000014381E3F0

// 0x000000014380A3E0
void sub_000000014380A3E0(Object_14380A3E0* pArg1)
{
    void* pLocal1 = pArg1->p48;
    if (pArg1->n290 >= 3)
    {
        do
        {
        } while (false);
    }
    int nLocal2 = pArg1->n7C + 2;
    int nLocal3 = 0;
    int nLocal4;
    for (; nLocal3 < 6; ++nLocal3)
    {
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            ((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal4] = 15;
        }
    }
    if (pArg1->n29C <= 0)
    {
        bz_internal_error(0xBB9);
    }
    int nLocal5;
    if (pArg1->n29C < 200)
    {
        nLocal5 = 2;
    }
    else
    {
        if (pArg1->n29C < 600)
        {
            nLocal5 = 3;
        }
        else
        {
            if (pArg1->n29C < 0x4B0)
            {
                nLocal5 = 4;
            }
            else
            {
                if (pArg1->n29C < 0x960)
                {
                    nLocal5 = 5;
                }
                else
                {
                    nLocal5 = 6;
                }
            }
        }
    }
    int nLocal6 = nLocal5;
    int nLocal7 = pArg1->n29C;
    int nLocal8 = 0;
    int nLocal10;
    while (nLocal6 > 0)
    {
        int nLocal9 = nLocal7 / nLocal6;
        nLocal10 = nLocal8 - 1;
        int nLocal11 = 0;
        while (nLocal11 < nLocal9 && nLocal10 < nLocal2 - 1)
        {
            ++nLocal10;
            nLocal11 += pArg1->a2A0[nLocal10];
        }
        if (nLocal10 > nLocal8 && nLocal6 != nLocal5 && nLocal6 != 1 && (nLocal5 - nLocal6) % 2 == 1)
        {
            nLocal11 -= pArg1->a2A0[nLocal10];
            --nLocal10;
        }
        if (pArg1->n290 >= 3)
        {
            do
            {
            } while (false);
        }
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            if (nLocal4 >= nLocal8 && nLocal4 <= nLocal10)
            {
                ((unsigned char*)(&pArg1->a934C[nLocal6 - 1]))[nLocal4] = 0;
            }
            else
            {
                ((unsigned char*)(&pArg1->a934C[nLocal6 - 1]))[nLocal4] = 15;
            }
        }
        --nLocal6;
        nLocal8 = nLocal10 + 1;
        nLocal7 -= nLocal11;
    }
    int nLocal12 = 0;
    int nLocal14;
    int nLocal20;
    for (; nLocal12 < 4; ++nLocal12)
    {
        nLocal3 = 0;
        int aLocal13[3];
        for (; nLocal3 < nLocal5; ++nLocal3)
        {
            aLocal13[nLocal3 - 6] = 0;
        }
        nLocal3 = 0;
        for (; nLocal3 < nLocal5; ++nLocal3)
        {
            nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                ((int*)(&pArg1->aB188[nLocal3]))[nLocal4] = 0;
            }
        }
        if (nLocal5 == 6)
        {
            nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                ((int*)(&pArg1->aC9B8[nLocal4]))[0] = ((unsigned char*)(&pArg1->a934C[1]))[nLocal4] << 16 | ((unsigned char*)(&pArg1->a934C[0]))[nLocal4];
                ((int*)(&pArg1->aC9B8[nLocal4]))[1] = ((unsigned char*)(&pArg1->a934C[3]))[nLocal4] << 16 | ((unsigned char*)(&pArg1->a934C[2]))[nLocal4];
                ((int*)(&pArg1->aC9B8[nLocal4]))[2] = ((unsigned char*)(&pArg1->a934C[5]))[nLocal4] << 16 | ((unsigned char*)(&pArg1->a934C[4]))[nLocal4];
            }
        }
        nLocal14 = 0;
        int nLocal15 = 0;
        nLocal8 = 0;
        while (true)
        {
            if (nLocal8 >= pArg1->n29C)
            {
                break;
            }
            nLocal10 = nLocal8 + 49;
            if (nLocal10 >= pArg1->n29C)
            {
                nLocal10 = pArg1->n29C - 1;
            }
            nLocal3 = 0;
            for (; nLocal3 < nLocal5; ++nLocal3)
            {
                aLocal13[nLocal3] = 0;
            }
            if (nLocal5 == 6 && nLocal10 - nLocal8 + 1 == 50)
            {
                unsigned int nLocal16 = 0;
                unsigned int nLocal17 = nLocal16;
                unsigned int nLocal18 = nLocal17;
                unsigned short nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 0];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 1];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 2];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 3];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 4];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 5];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 6];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 7];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 8];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 9];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 10];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 11];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 12];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 13];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 14];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 15];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 16];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 17];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 18];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 19];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 20];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 21];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 22];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 23];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 24];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 25];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 26];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 27];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 28];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 29];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 30];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 31];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 32];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 33];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 34];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 35];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 36];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 37];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 38];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 39];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 40];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 41];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 42];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 43];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 44];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 45];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 46];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 47];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 48];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                nLocal19 = ((unsigned short*)pLocal1)[nLocal8 + 49];
                nLocal18 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[0];
                nLocal17 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[1];
                nLocal16 += ((int*)(&pArg1->aC9B8[(unsigned int)nLocal19]))[2];
                aLocal13[0] = (unsigned short)(nLocal18 & 0xFFFF);
                aLocal13[1] = (unsigned short)(nLocal18 >> 16);
                aLocal13[2] = (unsigned short)(nLocal17 & 0xFFFF);
                aLocal13[3] = (unsigned short)(nLocal17 >> 16);
                aLocal13[4] = (unsigned short)(nLocal16 & 0xFFFF);
                aLocal13[5] = (unsigned short)(nLocal16 >> 16);
            }
            else
            {
                nLocal20 = nLocal8;
                for (; nLocal20 <= nLocal10; ++nLocal20)
                {
                    unsigned short nLocal21 = ((unsigned short*)pLocal1)[nLocal20];
                    nLocal3 = 0;
                    for (; nLocal3 < nLocal5; ++nLocal3)
                    {
                        aLocal13[nLocal3] = (unsigned short)(aLocal13[nLocal3] + ((unsigned char*)(&pArg1->a934C[nLocal3]))[(unsigned int)nLocal21]);
                    }
                }
            }
            int nLocal22 = 0x3B9AC9FF;
            int nLocal23 = -1;
            nLocal3 = 0;
            for (; nLocal3 < nLocal5; ++nLocal3)
            {
                if (aLocal13[nLocal3] < nLocal22)
                {
                    nLocal22 = aLocal13[nLocal3];
                    nLocal23 = nLocal3;
                }
            }
            nLocal15 += nLocal22;
            ++aLocal13[nLocal23 - 6];
            pArg1->a6A8[nLocal14] = *(unsigned char*)((char*)&nLocal23 + 0);
            ++nLocal14;
            if (nLocal5 == 6 && nLocal10 - nLocal8 + 1 == 50)
            {
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 0]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 1]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 2]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 3]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 4]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 5]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 6]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 7]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 8]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 9]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 10]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 11]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 12]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 13]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 14]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 15]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 16]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 17]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 18]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 19]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 20]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 21]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 22]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 23]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 24]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 25]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 26]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 27]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 28]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 29]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 30]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 31]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 32]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 33]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 34]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 35]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 36]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 37]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 38]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 39]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 40]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 41]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 42]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 43]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 44]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 45]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 46]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 47]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 48]];
                ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal8 + 49]];
            }
            else
            {
                nLocal20 = nLocal8;
                for (; nLocal20 <= nLocal10; ++nLocal20)
                {
                    ++((int*)(&pArg1->aB188[nLocal23]))[(unsigned int)((unsigned short*)pLocal1)[nLocal20]];
                }
            }
            nLocal8 = nLocal10 + 1;
        }
        if (pArg1->n290 >= 3)
        {
            do
            {
            } while (false);
            nLocal3 = 0;
            for (; nLocal3 < nLocal5; ++nLocal3)
            {
                do
                {
                } while (false);
            }
            do
            {
            } while (false);
        }
        nLocal3 = 0;
        for (; nLocal3 < nLocal5; ++nLocal3)
        {
            sub_000000014381E3F0((unsigned char*)((char*)(&pArg1->a934C[nLocal3]) + 0), &((int*)(&pArg1->aB188[nLocal3]))[0], nLocal2, 17);
        }
    }
    if (nLocal5 >= 8)
    {
        bz_internal_error(0xBBA);
    }
    if (nLocal14 >= 0x8000 || nLocal14 > 0x4652)
    {
        bz_internal_error(0xBBB);
    }
    nLocal20 = 0;
    unsigned char aLocal24[16];
    for (; nLocal20 < nLocal5; ++nLocal20)
    {
        aLocal24[nLocal20 - 8] = *(unsigned char*)((char*)&nLocal20 + 0);
    }
    nLocal20 = 0;
    int nLocal26;
    for (; nLocal20 < nLocal14; ++nLocal20)
    {
        unsigned char nLocal25 = pArg1->a6A8[nLocal20];
        nLocal26 = 0;
        unsigned char nLocal27 = aLocal24[nLocal26 - 8];
        while (nLocal25 != nLocal27)
        {
            ++nLocal26;
            unsigned char nLocal28 = nLocal27;
            nLocal27 = aLocal24[nLocal26 - 8];
            aLocal24[nLocal26 - 8] = nLocal28;
        }
        aLocal24[0 - 8] = nLocal27;
        pArg1->a4CFA[nLocal20] = *(unsigned char*)((char*)&nLocal26 + 0);
    }
    nLocal3 = 0;
    for (; nLocal3 < nLocal5; ++nLocal3)
    {
        int nLocal29 = 32;
        int nLocal30 = 0;
        nLocal20 = 0;
        for (; nLocal20 < nLocal2; ++nLocal20)
        {
            if (((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20] > nLocal30)
            {
                nLocal30 = ((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20];
            }
            if (((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20] < nLocal29)
            {
                nLocal29 = ((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20];
            }
        }
        if (nLocal30 > 17)
        {
            bz_internal_error(0xBBC);
        }
        if (nLocal29 < 1)
        {
            bz_internal_error(0xBBD);
        }
        sub_000000014381E350(&((int*)(&pArg1->a9958[nLocal3]))[0], (unsigned char*)((char*)(&pArg1->a934C[nLocal3]) + 0), nLocal29, nLocal30, nLocal2);
    }
    nLocal20 = 0;
    for (; nLocal20 < 16; ++nLocal20)
    {
        aLocal24[nLocal20] = 0;
        nLocal26 = 0;
        for (; nLocal26 < 16; ++nLocal26)
        {
            if (pArg1->a80[nLocal20 * 16 + nLocal26])
            {
                aLocal24[nLocal20] = 1;
            }
        }
    }
    int nLocal31 = pArg1->n74;
    nLocal20 = 0;
    for (; nLocal20 < 16; ++nLocal20)
    {
        if (aLocal24[nLocal20])
        {
            sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 1);
        }
        else
        {
            sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 0);
        }
    }
    nLocal20 = 0;
    for (; nLocal20 < 16; ++nLocal20)
    {
        if (aLocal24[nLocal20])
        {
            nLocal26 = 0;
            for (; nLocal26 < 16; ++nLocal26)
            {
                if (pArg1->a80[nLocal20 * 16 + nLocal26])
                {
                    sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 1);
                }
                else
                {
                    sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 0);
                }
            }
        }
    }
    if (pArg1->n290 >= 3)
    {
        do
        {
        } while (false);
    }
    nLocal31 = pArg1->n74;
    sub_0000000143809CC0((EState_140B682B0*)pArg1, 3, nLocal5);
    sub_0000000143809CC0((EState_140B682B0*)pArg1, 15, nLocal14);
    nLocal20 = 0;
    for (; nLocal20 < nLocal14; ++nLocal20)
    {
        nLocal26 = 0;
        for (; nLocal26 < pArg1->a4CFA[nLocal20]; ++nLocal26)
        {
            sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 1);
        }
        sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 0);
    }
    if (pArg1->n290 >= 3)
    {
        do
        {
        } while (false);
    }
    nLocal31 = pArg1->n74;
    nLocal3 = 0;
    for (; nLocal3 < nLocal5; ++nLocal3)
    {
        int nLocal32 = ((unsigned char*)(&pArg1->a934C[nLocal3]))[0];
        sub_0000000143809CC0((EState_140B682B0*)pArg1, 5, nLocal32);
        nLocal20 = 0;
        for (; nLocal20 < nLocal2; ++nLocal20)
        {
            while (nLocal32 < ((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20])
            {
                sub_0000000143809CC0((EState_140B682B0*)pArg1, 2, 2);
                ++nLocal32;
            }
            while (nLocal32 > ((unsigned char*)(&pArg1->a934C[nLocal3]))[nLocal20])
            {
                sub_0000000143809CC0((EState_140B682B0*)pArg1, 2, 3);
                --nLocal32;
            }
            sub_0000000143809CC0((EState_140B682B0*)pArg1, 1, 0);
        }
    }
    if (pArg1->n290 >= 3)
    {
        do
        {
        } while (false);
    }
    nLocal31 = pArg1->n74;
    int nLocal33 = 0;
    nLocal8 = 0;
    while (true)
    {
        if (nLocal8 >= pArg1->n29C)
        {
            break;
        }
        nLocal10 = nLocal8 + 49;
        if (nLocal10 >= pArg1->n29C)
        {
            nLocal10 = pArg1->n29C - 1;
        }
        if (pArg1->a6A8[nLocal33] >= nLocal5)
        {
            bz_internal_error(0xBBE);
        }
        if (nLocal5 == 6 && nLocal10 - nLocal8 + 1 == 50)
        {
            void* pLocal34 = (char*)(&pArg1->a934C[(unsigned int)pArg1->a6A8[nLocal33]]) + 0;
            void* pLocal35 = &((int*)(&pArg1->a9958[(unsigned int)pArg1->a6A8[nLocal33]]))[0];
            unsigned short nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 0];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 1];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 2];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 3];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 4];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 5];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 6];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 7];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 8];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 9];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 10];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 11];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 12];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 13];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 14];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 15];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 16];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 17];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 18];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 19];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 20];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 21];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 22];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 23];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 24];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 25];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 26];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 27];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 28];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 29];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 30];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 31];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 32];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 33];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 34];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 35];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 36];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 37];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 38];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 39];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 40];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 41];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 42];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 43];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 44];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 45];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 46];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 47];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 48];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
            nLocal36 = ((unsigned short*)pLocal1)[nLocal8 + 49];
            sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)pLocal34)[(unsigned int)nLocal36], ((int*)pLocal35)[(unsigned int)nLocal36]);
        }
        else
        {
            nLocal20 = nLocal8;
            for (; nLocal20 <= nLocal10; ++nLocal20)
            {
                sub_0000000143809CC0((EState_140B682B0*)pArg1, (unsigned char)((unsigned char*)(&pArg1->a934C[(unsigned int)pArg1->a6A8[nLocal33]]))[(unsigned int)((unsigned short*)pLocal1)[nLocal20]], ((int*)(&pArg1->a9958[(unsigned int)pArg1->a6A8[nLocal33]]))[(unsigned int)((unsigned short*)pLocal1)[nLocal20]]);
            }
        }
        nLocal8 = nLocal10 + 1;
        ++nLocal33;
    }
    if (nLocal33 != nLocal14)
    {
        bz_internal_error(0xBBF);
    }
    if (pArg1->n290 >= 3)
    {
        do
        {
        } while (false);
    }
}
