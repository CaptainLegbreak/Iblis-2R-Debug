// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145336280;
struct Object_145335BC0;
struct Object_145335BC0_1;
struct Object_145335BC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_145335BC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern unsigned char g_0000000149CF49B0[];   // 0x0000000149CF49B0
extern char g_000000014B89C0D0[];   // 0x000000014B89C0D0
int sub_0000000145336280(void*, void*, Object_145336280*);   // 0x0000000145336280

// 0x0000000145335BC0
int sub_0000000145335BC0(Object_145335BC0_1* pArg1, Object_145335BC0* pArg2, unsigned int nArg3)
{
    if (nArg3 % 8)
    {
        return 16;
    }
    while (nArg3)
    {
        int nLocal1 = 0;
        for (; nLocal1 < 8; ++nLocal1)
        {
            ((unsigned char*)g_0000000149CF49B0)[nLocal1] ^= ((unsigned char*)pArg1)[nLocal1];
        }
        int nLocal2 = sub_0000000145336280(g_0000000149CF49B0, pArg2, (Object_145336280*)g_000000014B89C0D0);
        if (nLocal2)
        {
            return nLocal2;
        }
        nLocal1 = 0;
        for (; nLocal1 < 8; ++nLocal1)
        {
            ((unsigned char*)g_0000000149CF49B0)[nLocal1] = ((unsigned char*)pArg2)[nLocal1];
        }
        pArg2 = (Object_145335BC0*)(&pArg2->n08);
        pArg1 = (Object_145335BC0_1*)(&pArg1->n08);
        nArg3 -= 8;
    }
    return 0;
}
