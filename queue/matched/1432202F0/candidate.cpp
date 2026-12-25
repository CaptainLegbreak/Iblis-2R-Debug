// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321F7A0;
struct Object_1432202F0;
struct Object_1432202F0_1;
struct Object_1432202F0_2;
struct Object_1432202F0_3;
struct Object_1432202F0_4;
struct Object_1432202F0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x1E8];
    int n204;                           // 0x204
    char _unk0x208[0x8];
    int n210;                           // 0x210
    char _unk0x214[0x4];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x37];
    unsigned int n250;                  // 0x250
    unsigned int n254;                  // 0x254
    void* p258;                         // 0x258
    char _unk0x260[0x4];
    unsigned int n264;                  // 0x264
};
struct Object_1432202F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_1432202F0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1432202F0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1432202F0_3
{
    Object_1432202F0_4 a00[1];
};

bool sub_000000014321F7A0(Object_14321F7A0*);   // 0x000000014321F7A0

// 0x00000001432202F0
void sub_00000001432202F0(Object_1432202F0* pArg1, Object_1432202F0_3* pArg2)
{
    if (pArg1->n204 == 3)
    {
        pArg1->n18 = 156;
        return;
    }
    Object_1432202F0_2* pLocal1 = (Object_1432202F0_2*)pArg1->p258;
    void* pLocal2 = &((Object_1432202F0_1*)pLocal1)[pArg1->n250].n00;
    for (; pLocal1 < pLocal2; pLocal1 = (Object_1432202F0_2*)(&pLocal1->n18))
    {
        if (pLocal1->n0C == ((int*)pArg2)[0])
        {
            break;
        }
    }
    if (pLocal1 == pLocal2)
    {
        if (pArg1->n250 >= pArg1->n254)
        {
            pArg1->n18 = 141;
            return;
        }
        ++pArg1->n250;
    }
    if (((int*)pArg2)[0] < 0 || ((int*)pArg2)[0] > 255)
    {
        pArg1->n18 = 141;
        return;
    }
    pLocal1->n0C = pArg2->a00[0].n00;
    pLocal1->n04 = pArg1->n210 + 1;
    pLocal1->n00 = pArg1->n204;
    pLocal1->n10 = 1;
    if ((unsigned int)((int*)pArg2)[0] > pArg1->n264)
    {
        pArg1->n264 = pArg2->a00[0].n00;
    }
    while (!sub_000000014321F7A0((Object_14321F7A0*)pArg1))
    {
        switch (pArg1->n218)
        {
        case 44:
        case 137:
            pArg1->n18 = 137;
            return;
        case 45:
            pLocal1->n08 = pArg1->n210;
            return;
        }
    }
}
