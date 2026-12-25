// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short* g_00000001493E09E0;   // 0x00000001493E09E0
extern int g_00000001493E09F8;   // 0x00000001493E09F8
extern int g_00000001493E0A0C;   // 0x00000001493E0A0C
extern int g_00000001493E0A10;   // 0x00000001493E0A10

// 0x000000014533F150
double sub_000000014533F150(unsigned int nArg1)
{
    unsigned int nLocal1 = g_00000001493E09E0[(int)(nArg1 < 0xD800 ? g_00000001493E09E0[(int)nArg1 >> 5] * 4 + (nArg1 & 0x1F) : nArg1 <= 0xFFFF ? g_00000001493E09E0[((int)nArg1 <= 0xDBFF ? 320 : 0) + ((int)nArg1 >> 5)] * 4 + (nArg1 & 0x1F) : nArg1 > 0x10FFFF ? g_00000001493E09F8 + 128 : (int)nArg1 >= g_00000001493E0A0C ? g_00000001493E0A10 : g_00000001493E09E0[g_00000001493E09E0[((int)nArg1 >> 11) + 0x820] + ((int)nArg1 >> 5 & 0x3F)] * 4 + (nArg1 & 0x1F))];
    int nLocal2 = nLocal1 >> 6;
    if (nLocal2 == 0)
        return -123456789.0;
    else if (nLocal2 < 11)
        return (double)(nLocal2 - 1);
    else if (nLocal2 < 21)
        return (double)(nLocal2 - 11);
    else if (nLocal2 < 176)
        return (double)(nLocal2 - 21);
    else if (nLocal2 < 480)
    {
        int nLocal3 = (nLocal2 >> 4) - 12;
        int nLocal4 = (nLocal2 & 0xF) + 1;
        return (double)nLocal3 / (double)nLocal4;
    }
    else if (nLocal2 < 768)
    {
        int nLocal5 = (nLocal2 >> 5) - 14;
        int nLocal6 = (nLocal2 & 0x1F) + 2;
        double dLocal7 = (double)nLocal5;
        while (nLocal6 >= 4)
        {
            dLocal7 *= 10000.0;
            nLocal6 -= 4;
        }
        switch (nLocal6)
        {
        case 3:
            dLocal7 *= 1000.0;
            break;
        case 2:
            dLocal7 *= 100.0;
            break;
        case 1:
            dLocal7 *= 10.0;
        }
        return dLocal7;
    }
    else if (nLocal2 < 804)
    {
        int nLocal8 = (nLocal2 >> 2) - 191;
        int nLocal9 = (nLocal2 & 3) + 1;
        switch (nLocal9)
        {
        case 4:
            nLocal8 *= 0xC5C100;
            break;
        case 3:
            nLocal8 *= 0x34BC0;
            break;
        case 2:
            nLocal8 *= 0xE10;
            break;
        case 1:
            nLocal8 *= 60;
        }
        return (double)nLocal8;
    }
    else if (nLocal2 < 828)
    {
        int nLocal10 = nLocal2 - 804;
        int nLocal11 = (nLocal10 & 3) * 2 + 1;
        int nLocal12 = 20 << (nLocal10 >> 2);
        return (double)nLocal11 / (double)nLocal12;
    }
    else
        return -123456789.0;
}
