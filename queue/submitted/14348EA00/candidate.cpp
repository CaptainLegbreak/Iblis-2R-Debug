// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14348EA00;
struct Object_14348EA00_1;
struct Object_14348EA00_2;
struct Object_14348EA00_3;
struct Object_14348EA00
{
    int n00;                            // 0x00
};
struct Object_14348EA00_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_14348EA00_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14348EA00_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x2];
    unsigned short n0A;                 // 0x0A
};

extern void* g_000000014B07A060;   // 0x000000014B07A060
char sub_000000014348E250(int);   // 0x000000014348E250
bool sub_000000014348FF30(int*);   // 0x000000014348FF30
bool sub_0000000143491190(void*, int, int, void*, void*, int);   // 0x0000000143491190
bool sub_0000000143491D30(void*, int, int, void*, void*, int);   // 0x0000000143491D30

// 0x000000014348EA00
void sub_000000014348EA00(unsigned int nArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5, Object_14348EA00* pArg6)
{
    if (!pArg6 || sub_000000014348E250(pArg6->n00))
    {
        return;
    }
    if (nArg5 >= 4 || !pArg3)
    {
        pArg6->n00 = 1;
        return;
    }
    if (nArg2 > 0x110000)
    {
        nArg2 = 0x110000;
    }
    if (nArg1 >= nArg2)
    {
        return;
    }
    if (!(char)sub_000000014348FF30((int*)pArg6))
    {
        return;
    }
    Object_14348EA00_2* pLocal1 = (Object_14348EA00_2*)(&((char*)g_000000014B07A060)[((Object_14348EA00_1*)g_000000014B07A060)->n0C]);
    unsigned int nLocal2 = pLocal1->n00;
    Object_14348EA00_3* pLocal3 = (Object_14348EA00_3*)(&pLocal1->n04);
    while (nLocal2 > 0)
    {
        if (nArg1 < pLocal3->n00)
        {
            if (nArg2 <= pLocal3->n00)
            {
                sub_0000000143491190(g_000000014B07A060, nArg1, nArg2, pArg3, pArg4, nArg5);
                return;
            }
            if (!(char)sub_0000000143491190(g_000000014B07A060, nArg1, pLocal3->n00, pArg3, pArg4, nArg5))
            {
                return;
            }
            nArg1 = pLocal3->n00;
        }
        if (nArg1 <= pLocal3->n04)
        {
            if (nArg2 <= pLocal3->n04 + 1)
            {
                sub_0000000143491D30(pLocal3, nArg1, nArg2, pArg3, pArg4, nArg5);
                return;
            }
            if (!(char)sub_0000000143491D30(pLocal3, nArg1, pLocal3->n04 + 1, pArg3, pArg4, nArg5))
            {
                return;
            }
            nArg1 = pLocal3->n04 + 1;
        }
        pLocal3 = (Object_14348EA00_3*)(&((char*)pLocal3)[pLocal3->n0A]);
        --nLocal2;
    }
    sub_0000000143491190(g_000000014B07A060, nArg1, nArg2, pArg3, pArg4, nArg5);
}
