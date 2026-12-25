// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145335CF0;
struct Object_145335CF0_1;
struct Object_145335CF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145335CF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern unsigned char g_0000000149CF49B0[];   // 0x0000000149CF49B0
extern char g_000000014B89C0D0[];   // 0x000000014B89C0D0
int sub_0000000145336850(void*, void*, void*);   // 0x0000000145336850

// 0x0000000145335CF0
int sub_0000000145335CF0(Object_145335CF0* pArg1, Object_145335CF0_1* pArg2, unsigned int nArg3)
{
    if (nArg3 % 8)
    {
        return 16;
    }
    while (nArg3)
    {
        unsigned char aLocal2[16];
        int nLocal1 = sub_0000000145336850(pArg1, aLocal2, g_000000014B89C0D0);
        if (nLocal1)
        {
            return nLocal1;
        }
        int nLocal3 = 0;
        for (; nLocal3 < 8; ++nLocal3)
        {
            unsigned char nLocal4 = (unsigned char)(aLocal2[nLocal3] ^ ((unsigned char*)g_0000000149CF49B0)[nLocal3]);
            ((unsigned char*)g_0000000149CF49B0)[nLocal3] = ((unsigned char*)pArg1)[nLocal3];
            ((unsigned char*)pArg2)[nLocal3] = nLocal4;
        }
        pArg1 = (Object_145335CF0*)(&pArg1->n08);
        pArg2 = (Object_145335CF0_1*)(&pArg2->n08);
        nArg3 -= 8;
    }
    return 0;
}
