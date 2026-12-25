// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BF660;
struct Object_1443BF660_1;
struct Object_1443BF660_2;
struct Object_1443BF660_3;
struct Object_1443BF660_4;
struct Object_1443BF660
{
    long long _unk0x00[6];
};
struct Object_1443BF660_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1443BF660_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1443BF660_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1443BF660_4
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014B8A1568;   // 0x000000014B8A1568
extern void* g_000000014B8A1578;   // 0x000000014B8A1578
extern void* g_000000014B8A1588;   // 0x000000014B8A1588

// 0x00000001443BF660
void sub_00000001443BF660(Object_1443BF660_4* pArg1, int nArg2, unsigned int nArg3, unsigned int nArg4, unsigned int nArg5, unsigned int nArg6, void* pArg7, unsigned long long nArg8)
{
    unsigned int nLocal1 = nArg3 | nArg4 | nArg5 | nArg6;
    for (; nLocal1; nLocal1 = nLocal1 >> 1)
    {
        Object_1443BF660_2* pLocal2 = (Object_1443BF660_2*)(&((Object_1443BF660*)pArg7)[((Object_1443BF660_1*)nArg8)->n00]);
        if (nLocal1 & 1)
        {
            if (nArg3 & 1)
            {
                ((void (*)(void*, int, void*, void*, void*))g_000000014B8A1588)(pArg1, nArg2, &pLocal2->n00, &pLocal2->n10, &pLocal2->n20);
            }
            else
            {
                if (nArg4 & 1)
                {
                    ((void (*)(void*, int, void*, void*, void*))g_000000014B8A1568)(pArg1, nArg2, &pLocal2->n00, &pLocal2->n10, &pLocal2->n20);
                }
                else
                {
                    if (nArg5 & 1)
                    {
                        ((void (*)(void*, int, void*, void*, void*))g_000000014B8A1578)(pArg1, nArg2, &pLocal2->n00, &pLocal2->n10, &pLocal2->n20);
                    }
                }
            }
        }
        if (nArg6 & 1)
        {
            ((void (*)(void*, int, void*, void*, void*))g_000000014B8A1578)(&((Object_1443BF660_3*)(&pArg1->n04))->n00, nArg2, &pLocal2->n00, &pLocal2->n10, &pLocal2->n20);
        }
        pArg1 = (Object_1443BF660_4*)(&pArg1->n08);
        ++nArg8;
        nArg3 = nArg3 >> 1;
        nArg4 = nArg4 >> 1;
        nArg5 = nArg5 >> 1;
        nArg6 = nArg6 >> 1;
    }
}
