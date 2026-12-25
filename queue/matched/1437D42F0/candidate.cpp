// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001437D3E10(int);   // 0x00000001437D3E10
int sub_00000001437D3E80(int);   // 0x00000001437D3E80
int sub_00000001437D3EF0(int);   // 0x00000001437D3EF0
bool sub_00000001437D4110(int, unsigned int);   // 0x00000001437D4110
bool sub_00000001437D4150(int, int);   // 0x00000001437D4150
int sub_00000001437D4270(int, int, int);   // 0x00000001437D4270
int sub_00000001437D42B0(int, int, int);   // 0x00000001437D42B0

// 0x00000001437D42F0
void* sub_00000001437D42F0(int nArg1, unsigned int nArg2)
{
    int nLocal1;
    int nLocal2;
    if (!nArg2)
    {
        nLocal1 = -151;
        nLocal2 = nArg1;
    }
    else
    {
        nLocal1 = nArg2 - 152;
        nLocal2 = nArg1 | 0x800000;
    }
    unsigned char nLocal3 = !(nLocal2 & 1) ? true : false;
    unsigned char nLocal4 = nLocal3;
    int nLocal5 = nLocal2 << 2;
    int nLocal6 = nLocal2 * 4 + 2;
    int nLocal7 = nArg1 || nArg2 <= 1;
    int nLocal8 = nLocal2 * 4 - 1 - nLocal7;
    bool nLocal9 = 0;
    unsigned char nLocal10 = 0;
    unsigned char nLocal11 = 0;
    unsigned int nLocal13;
    unsigned int nLocal16;
    unsigned int nLocal17;
    unsigned int nLocal18;
    if (nLocal1 >= 0)
    {
        unsigned int nLocal12 = sub_00000001437D3E80(nLocal1);
        nLocal13 = nLocal12;
        int nLocal14 = sub_00000001437D3E10(nLocal12) + 58;
        int nLocal15 = -nLocal1 + nLocal12 + nLocal14;
        nLocal16 = sub_00000001437D4270(nLocal5, nLocal12, nLocal15);
        nLocal17 = sub_00000001437D4270(nLocal6, nLocal12, nLocal15);
        nLocal18 = sub_00000001437D4270(nLocal8, nLocal12, nLocal15);
        if (nLocal12 && (nLocal17 - 1) / 10 <= nLocal18 / 10)
        {
            int nLocal19 = sub_00000001437D3E10(nLocal12 - 1) + 58;
            nLocal11 = (unsigned char)((unsigned int)sub_00000001437D4270(nLocal5, nLocal12 - 1, -nLocal1 + nLocal12 + nLocal19 - 1) % 10);
        }
        if (nLocal12 <= 9)
        {
            if (!((unsigned int)nLocal5 % 5))
            {
                nLocal10 = (unsigned char)sub_00000001437D4110(nLocal5, nLocal12);
            }
            else
            {
                if (nLocal4)
                {
                    nLocal9 = sub_00000001437D4110(nLocal8, nLocal12);
                }
                else
                {
                    nLocal17 -= sub_00000001437D4110(nLocal6, nLocal12);
                }
            }
        }
    }
    else
    {
        unsigned int nLocal20 = sub_00000001437D3EF0(-nLocal1);
        nLocal13 = nLocal20 + nLocal1;
        int nLocal21 = -nLocal1 - nLocal20;
        int nLocal22 = sub_00000001437D3E10(nLocal21) - 61;
        int nLocal23 = nLocal20 - nLocal22;
        nLocal16 = sub_00000001437D42B0(nLocal5, nLocal21, nLocal23);
        nLocal17 = sub_00000001437D42B0(nLocal6, nLocal21, nLocal23);
        nLocal18 = sub_00000001437D42B0(nLocal8, nLocal21, nLocal23);
        if (nLocal20 && (nLocal17 - 1) / 10 <= nLocal18 / 10)
        {
            nLocal23 = nLocal20 - 1 - (sub_00000001437D3E10(nLocal21 + 1) - 61);
            nLocal11 = (unsigned char)((unsigned int)sub_00000001437D42B0(nLocal5, nLocal21 + 1, nLocal23) % 10);
        }
        if (nLocal20 <= 1)
        {
            nLocal10 = 1;
            if (nLocal4)
            {
                nLocal9 = nLocal7 == 1;
            }
            else
            {
                --nLocal17;
            }
        }
        else
        {
            if (nLocal20 < 31)
            {
                nLocal10 = (unsigned char)sub_00000001437D4150(nLocal5, nLocal20 - 1);
            }
        }
    }
    int nLocal24 = 0;
    int nLocal25;
    if (nLocal9 || nLocal10)
    {
        while (nLocal17 / 10 > nLocal18 / 10)
        {
            nLocal9 &= !(nLocal18 % 10);
            nLocal10 &= !nLocal11;
            nLocal11 = (unsigned char)(nLocal16 % 10);
            nLocal16 = nLocal16 / 10;
            nLocal17 = nLocal17 / 10;
            nLocal18 = nLocal18 / 10;
            ++nLocal24;
        }
        if (nLocal9)
        {
            while (!(nLocal18 % 10))
            {
                nLocal10 &= !nLocal11;
                nLocal11 = (unsigned char)(nLocal16 % 10);
                nLocal16 = nLocal16 / 10;
                nLocal17 = nLocal17 / 10;
                nLocal18 = nLocal18 / 10;
                ++nLocal24;
            }
        }
        if (nLocal10 && nLocal11 == 5 && !(nLocal16 % 2))
        {
            nLocal11 = 4;
        }
        nLocal25 = nLocal16 + ((nLocal16 == nLocal18 && (!nLocal4 || !nLocal9)) || nLocal11 >= 5);
    }
    else
    {
        while (nLocal17 / 10 > nLocal18 / 10)
        {
            nLocal11 = (unsigned char)(nLocal16 % 10);
            nLocal16 = nLocal16 / 10;
            nLocal17 = nLocal17 / 10;
            nLocal18 = nLocal18 / 10;
            ++nLocal24;
        }
        nLocal25 = nLocal16 + (nLocal16 == nLocal18 || nLocal11 >= 5);
    }
    int nLocal26 = nLocal13 + nLocal24;
    void* pLocal27;
    *(int*)((char*)&pLocal27 + 4) = nLocal26;
    *(int*)((char*)&pLocal27 + 0) = nLocal25;
    return pLocal27;
}
