// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144493CE0;
struct Object_144493CE0_1;
struct Object_144493CE0_2;
struct Object_144493CE0
{
    unsigned char n00;                  // 0x00
};
struct Object_144493CE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144493CE0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_000000014B8A1540[];   // 0x000000014B8A1540
// iblis: differs only its bytes are used here
void sub_0000000144493BF0(void*, int, void*, int, int, int, void*, void*);   // 0x0000000144493BF0

// 0x0000000144493CE0
void* sub_0000000144493CE0(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg5 % 16;
    int nLocal2 = nArg6 % 16;
    void* pLocal3 = 0;
    unsigned int nLocal4 = 0;
    int nLocal5 = 0;
    if (nLocal1 > 0)
    {
        sub_0000000144493BF0(&((char*)pArg1)[nArg5 - nLocal1], nArg2, &((char*)pArg3)[nArg5 - nLocal1], nArg4, nLocal1, nArg6, &nLocal4, &nLocal5);
        pLocal3 = &((char*)pLocal3)[nLocal4];
    }
    if (nLocal2 > 0)
    {
        sub_0000000144493BF0(&((Object_144493CE0*)(&((char*)pArg1)[(nArg6 - nLocal2) * nArg2]))->n00, nArg2, &((char*)pArg3)[(nArg6 - nLocal2) * nArg4], nArg4, nArg5 - nLocal1, nLocal2, &nLocal4, &nLocal5);
        pLocal3 = &((char*)pLocal3)[nLocal4];
    }
    int nLocal6 = 0;
    for (; nLocal6 < nArg6 / 16; ++nLocal6)
    {
        Object_144493CE0_1* pLocal7 = (Object_144493CE0_1*)pArg1;
        Object_144493CE0_2* pLocal8 = (Object_144493CE0_2*)pArg3;
        int nLocal9 = 0;
        for (; nLocal9 < nArg5 / 16; ++nLocal9)
        {
            ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1540)))(pLocal7, nArg2, pLocal8, nArg4, &nLocal4);
            pLocal3 = &((char*)pLocal3)[nLocal4];
            pLocal7 = (Object_144493CE0_1*)(&pLocal7->n10);
            pLocal8 = (Object_144493CE0_2*)(&pLocal8->n10);
        }
        pArg1 = &((char*)pArg1)[nArg2 * 16];
        pArg3 = &((char*)pArg3)[nArg4 * 16];
    }
    return pLocal3;
}
