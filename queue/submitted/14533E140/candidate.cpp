// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534A220;
struct Object_14533E140;
struct Object_14533E140_1;
struct Object_14533E140_2;
struct Object_14533E140
{
    int n00;                            // 0x00
};
struct Object_14533E140_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14533E140_2
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0
extern char g_0000000149CF6260[];   // 0x0000000149CF6260
void sub_000000014534A220(Object_14534A220*, void*, ...);   // 0x000000014534A220

extern unsigned char g_00000001493D63C0[];   // 0x00000001493D63C0

// 0x000000014533E140
int sub_000000014533E140(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14533E140* pArg5)
{
    if (!pArg5 || pArg5->n00 > 0)
    {
        return 0;
    }
    if (!pArg1 || !pArg2 || nArg3 < 0 || (nArg3 > 0 && !pArg4))
    {
        pArg5->n00 = 1;
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    unsigned long long nLocal2 = (unsigned long long)pArg4;
    int nLocal3 = nArg3;
    while (nLocal3 > 0)
    {
        unsigned char nLocal4 = ((Object_14533E140_1*)nLocal1)->n00;
        ++nLocal1;
        if (nLocal4)
        {
            nLocal4 = g_00000001493D63C0[(unsigned int)nLocal4];
            if (!nLocal4 || nLocal4 > 127 || !(((int*)g_00000001493D66C0)[nLocal4 >> 5] & 1 << (nLocal4 & 31)))
            {
                sub_000000014534A220((Object_14534A220*)pArg1, g_0000000149CF6260, nArg3, nArg3 - nLocal3);
                pArg5->n00 = 10;
                return 0;
            }
        }
        ((Object_14533E140_2*)nLocal2)->n00 = nLocal4;
        ++nLocal2;
        --nLocal3;
    }
    return nArg3;
}
