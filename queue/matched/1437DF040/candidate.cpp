// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

extern int g_0000000148276E20[];   // 0x0000000148276E20
extern unsigned char g_0000000148276E40[];   // 0x0000000148276E40

// 0x00000001437DF040
int SStrCmpGetNextTextUpper(char** string, unsigned int* c, unsigned int* u)
{
    unsigned char bytes = g_0000000148276E40[(unsigned long long)(unsigned int)(unsigned char)**string];
    *c = 0;
    *u = 0;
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
    switch (bytes)
    {
    case 6:
        nLocal13 = (unsigned char)**string;
        ++*string;
        nLocal12 = *c;
        *c = nLocal12 + nLocal13;
        if (!**string)
            return 0;
        *c <<= 6;
    case 5:
        nLocal11 = (unsigned char)**string;
        ++*string;
        nLocal10 = *c;
        *c = nLocal10 + nLocal11;
        if (!**string)
            return 0;
        *c <<= 6;
    case 4:
        nLocal9 = (unsigned char)**string;
        ++*string;
        nLocal8 = *c;
        *c = nLocal8 + nLocal9;
        if (!**string)
            return 0;
        *c <<= 6;
    case 3:
        nLocal7 = (unsigned char)**string;
        ++*string;
        nLocal6 = *c;
        *c = nLocal6 + nLocal7;
        if (!**string)
            return 0;
        *c <<= 6;
    case 2:
        nLocal5 = (unsigned char)**string;
        ++*string;
        nLocal4 = *c;
        *c = nLocal4 + nLocal5;
        if (!**string)
            return 0;
        *c <<= 6;
    case 1:
        nLocal3 = (unsigned char)**string;
        ++*string;
        nLocal2 = *c;
        *c = nLocal2 + nLocal3;
    }
    *c -= g_0000000148276E20[(unsigned long long)(unsigned int)bytes];
    if (*c > 0xFFFF)
        *c = 0xFFFD;
    switch (Byte(bytes))
    {
    case Byte(2):
        if (*c >= 224 && *c <= 254)
            *u = *c - 32;
        else if (*c == 339)
            *u = 338;
        else if (*c == 0x401 || *c == 0x451)
            *u = 0x415;
        else if (*c >= 0x410 && *c <= 0x415)
            *u = *c - 1;
        else if (*c >= 0x430 && *c <= 0x44F)
            *u = *c - 32 - (*c <= 0x435 ? 1 : 0);
        else
            *u = *c;
        break;
    case Byte(1):
        if (*c >= 97 && *c <= 122)
            *u = *c - 32;
        else
            *u = *c;
        break;
    default:
        *u = *c;
    }
    return bytes;
}
