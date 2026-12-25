// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145335EF0;
struct Object_145335EF0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

extern char g_00000001493D5FF0[];   // 0x00000001493D5FF0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000145335EF0
int sub_0000000145335EF0(void* pArg1, int nArg2, int nArg3, Object_145335EF0* pArg4)
{
    if (nArg3 < 12 || nArg3 > 24)
    {
        return 4;
    }
    if (nArg2 < 8 || nArg2 > 128)
    {
        return 3;
    }
    pArg4->n00 = nArg3;
    void* pLocal1 = &pArg4->n04;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = nLocal2;
    unsigned int nLocal4 = nLocal3;
    int aLocal6[64];
    while (nLocal3 < (unsigned int)nArg2)
    {
        unsigned int nLocal5 = nLocal4 << 8 | ((unsigned char*)pArg1)[nLocal3] & 255;
        ++nLocal3;
        nLocal4 = nLocal5;
        if (!(nLocal3 & 3))
        {
            aLocal6[nLocal2] = nLocal4 >> 24 & 255 | nLocal4 << 24 & 0xFF000000 | nLocal4 >> 8 & 0xFF00 | nLocal4 << 8 & 0xFF0000;
            ++nLocal2;
            nLocal4 = 0;
        }
    }
    if (nArg2 & 3)
    {
        nLocal4 <<= (4 - (nArg2 & 3) << 3);
        aLocal6[nLocal2] = nLocal4 >> 24 & 255 | nLocal4 << 24 & 0xFF000000 | nLocal4 >> 8 & 0xFF00 | nLocal4 << 8 & 0xFF0000;
        ++nLocal2;
    }
    unsigned int nLocal7 = nArg3 * 2 + 2;
    memcpy(pLocal1, g_00000001493D5FF0, (unsigned long long)nLocal7 << 2);
    unsigned int nLocal8 = (nLocal7 > nLocal2 ? nLocal7 : nLocal2) * 3;
    unsigned int nLocal9 = nLocal2;
    unsigned int nLocal10 = 0;
    nLocal2 = nLocal10;
    nLocal3 = nLocal2;
    unsigned int nLocal11 = nLocal3;
    nLocal4 = nLocal11;
    for (; nLocal10 < nLocal8; ++nLocal10)
    {
        int nLocal12 = ((int*)pLocal1)[nLocal3] + nLocal4 + nLocal11 << 3 | ((int*)pLocal1)[nLocal3] + nLocal4 + nLocal11 >> 29;
        ((int*)pLocal1)[nLocal3] = nLocal12;
        nLocal4 = nLocal12;
        int nLocal13 = aLocal6[nLocal2] + nLocal4 + nLocal11 << (nLocal4 + nLocal11 & 31) | aLocal6[nLocal2] + nLocal4 + nLocal11 >> 32 - (nLocal4 + nLocal11 & 31);
        aLocal6[nLocal2] = nLocal13;
        nLocal11 = nLocal13;
        ++nLocal3;
        if (nLocal3 == nLocal7)
        {
            nLocal3 = 0;
        }
        ++nLocal2;
        if (nLocal2 == nLocal9)
        {
            nLocal2 = 0;
        }
    }
    return 0;
}
