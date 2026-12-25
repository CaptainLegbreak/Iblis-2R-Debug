// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern int g_0000000148276E20[];   // 0x0000000148276E20
extern unsigned char g_0000000148276E40[];   // 0x0000000148276E40

// 0x00000001437DF040
int sub_00000001437DF040(char** pArg1, unsigned int* pArg2, unsigned int* pArg3)
{
    unsigned char nLocal1 = g_0000000148276E40[(unsigned long long)(unsigned int)(unsigned char)**pArg1];
    *pArg2 = 0;
    *pArg3 = 0;
    unsigned int nLocal2;
    int nLocal3;
    unsigned int nLocal4;
    int nLocal5;
    unsigned int nLocal6;
    int nLocal7;
    unsigned int nLocal8;
    int nLocal9;
    unsigned int nLocal10;
    int nLocal11;
    unsigned int nLocal12;
    int nLocal13;
    switch (nLocal1)
    {
    case 6:
        nLocal13 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal12 = *pArg2;
        *pArg2 = nLocal12 + nLocal13;
        if (!**pArg1)
            return 0;
        *pArg2 <<= 6;
    case 5:
        nLocal11 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal10 = *pArg2;
        *pArg2 = nLocal10 + nLocal11;
        if (!**pArg1)
            return 0;
        *pArg2 <<= 6;
    case 4:
        nLocal9 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal8 = *pArg2;
        *pArg2 = nLocal8 + nLocal9;
        if (!**pArg1)
            return 0;
        *pArg2 <<= 6;
    case 3:
        nLocal7 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal6 = *pArg2;
        *pArg2 = nLocal6 + nLocal7;
        if (!**pArg1)
            return 0;
        *pArg2 <<= 6;
    case 2:
        nLocal5 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal4 = *pArg2;
        *pArg2 = nLocal4 + nLocal5;
        if (!**pArg1)
            return 0;
        *pArg2 <<= 6;
    case 1:
        nLocal3 = (unsigned char)**pArg1;
        ++*pArg1;
        nLocal2 = *pArg2;
        *pArg2 = nLocal2 + nLocal3;
    }
    *pArg2 -= g_0000000148276E20[(unsigned long long)(unsigned int)nLocal1];
    if (*pArg2 > 0xFFFF)
        *pArg2 = 0xFFFD;
    switch (Byte(nLocal1))
    {
    case Byte(2):
        if (*pArg2 >= 224 && *pArg2 <= 254)
            *pArg3 = *pArg2 - 32;
        else if (*pArg2 == 339)
            *pArg3 = 338;
        else if (*pArg2 == 0x401 || *pArg2 == 0x451)
            *pArg3 = 0x415;
        else if (*pArg2 >= 0x410 && *pArg2 <= 0x415)
            *pArg3 = *pArg2 - 1;
        else if (*pArg2 >= 0x430 && *pArg2 <= 0x44F)
            *pArg3 = *pArg2 - 32 - (*pArg2 <= 0x435 ? 1 : 0);
        else
            *pArg3 = *pArg2;
        break;
    case Byte(1):
        if (*pArg2 >= 97 && *pArg2 <= 122)
            *pArg3 = *pArg2 - 32;
        else
            *pArg3 = *pArg2;
        break;
    default:
        *pArg3 = *pArg2;
    }
    return nLocal1;
}
