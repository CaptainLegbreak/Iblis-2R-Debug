// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F9950;
struct Object_1434F9950
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434F01A0();   // 0x00000001434F01A0

extern char g_0000000148207E00[];   // 0x0000000148207E00
extern char g_0000000148207F00[];   // 0x0000000148207F00

// 0x00000001434F9950
void sub_00000001434F9950(unsigned long long nArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        ((int*)pArg3)[nLocal1] = 0x7FED7FED;
    }
    if (!nArg1)
    {
        return;
    }
    void* pLocal2 = sub_00000001434F01A0();
    int nLocal3 = 0;
    int aLocal4[4];
    long long aLocal5[3];
    for (; nLocal3 < 3; ++nLocal3)
    {
        aLocal4[nLocal3] = -0x11111112;
        aLocal5[nLocal3] = (long long)((int*)pLocal2 + (((int*)pArg2)[nLocal3] << 8));
    }
    void* pLocal6 = nArg4 ? g_0000000148207F00 : g_0000000148207E00;
    while ((char)((Object_1434F9950*)nArg1)->n00)
    {
        unsigned char nLocal7 = ((unsigned char*)pLocal6)[(unsigned int)((Object_1434F9950*)nArg1)->n00];
        ++nArg1;
        int nLocal8 = 0;
        for (; nLocal8 < 3; ++nLocal8)
        {
            ((int*)pArg3)[nLocal8] = ((int*)pArg3)[nLocal8] + aLocal4[nLocal8] ^ ((int*)((void*)aLocal5[nLocal8]))[(unsigned int)nLocal7];
            aLocal4[nLocal8] += nLocal7 + ((int*)pArg3)[nLocal8] + (aLocal4[nLocal8] << 5) + 3;
        }
    }
}
