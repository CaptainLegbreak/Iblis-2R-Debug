// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534A220;
struct Object_14533E2D0;
struct Object_14533E2D0_1;
struct Object_14533E2D0
{
    int n00;                            // 0x00
};
struct Object_14533E2D0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0
extern char g_0000000149CF62B0[];   // 0x0000000149CF62B0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void uprv_checkValidMemory(void*, void*);   // 0x000000014533D970
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014534A220(Object_14534A220*, void*, ...);   // 0x000000014534A220

extern unsigned char g_00000001493D63C0[];   // 0x00000001493D63C0

// 0x000000014533E2D0
int sub_000000014533E2D0(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14533E2D0* pArg5)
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
    int nLocal2 = nArg3;
    while (nLocal2 > 0)
    {
        unsigned char nLocal3 = ((Object_14533E2D0_1*)nLocal1)->n00;
        ++nLocal1;
        if (nLocal3)
        {
            nLocal3 = g_00000001493D63C0[(unsigned int)nLocal3];
            if (!nLocal3 || nLocal3 > 127 || !(((int*)g_00000001493D66C0)[nLocal3 >> 5] & 1 << (nLocal3 & 31)))
            {
                sub_000000014534A220((Object_14534A220*)pArg1, g_0000000149CF62B0, nArg3, nArg3 - nLocal2);
                pArg5->n00 = 10;
                return 0;
            }
        }
        --nLocal2;
    }
    if (nArg3 > 0 && pArg2 != pArg4)
    {
        uprv_checkValidMemory(pArg2, (void*)1);
        memcpy(pArg4, pArg2, (long long)nArg3);
    }
    return nArg3;
}
