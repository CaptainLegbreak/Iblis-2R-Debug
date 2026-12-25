// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143222E10;
struct Object_143222E10_1;
struct Object_143222E10_2;
struct Object_143222E10_3;
struct Object_143222E10_4;
struct Object_143222E10_5;
struct Object_143222E10_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143222E10
{
    Object_143222E10_1 a00[1];
};
struct Object_143222E10_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x28];
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned short n84;                 // 0x84
    char _unk0x86[0x2];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    char _unk0x98[0x128];
    unsigned short n1C0;                // 0x1C0
    unsigned short n1C2;                // 0x1C2
    unsigned short n1C4;                // 0x1C4
    char _unk0x1C6[0x38];
    unsigned short n1FE;                // 0x1FE
    char _unk0x200[0x18];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                 // 0x315
    char _unk0x316[0x12];
    void* p328;                         // 0x328
    char _unk0x330[0x10];
    void* p340;                         // 0x340
    void* p348;                         // 0x348
};
struct Object_143222E10_3
{
    long long _unk0x00[1];
};
struct Object_143222E10_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143222E10_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000143222E10
void sub_0000000143222E10(Object_143222E10_2* pArg1, Object_143222E10* pArg2)
{
    unsigned short nLocal1 = 0;
    nLocal1 = pArg2->a00[0].n00;
    if ((unsigned int)nLocal1 >= (unsigned int)pArg1->n84 || (unsigned int)pArg1->n1C0 >= (unsigned int)pArg1->n44)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    if (!pArg1->n1FE)
    {
        *(Object_143222E10_3*)&((long long*)pArg1->p88)[nLocal1] = *(Object_143222E10_3*)&((long long*)pArg1->p48)[pArg1->n1C0];
        ((void (*)(void*, void*, unsigned short, int))pArg1->p348)(pArg1, &pArg1->n78, nLocal1, ((int*)pArg2)[1]);
        *(Object_143222E10_3*)&((long long*)pArg1->p90)[nLocal1] = *(Object_143222E10_3*)&((long long*)pArg1->p88)[nLocal1];
    }
    int nLocal2 = ((int (*)(void*, int, int))pArg1->p328)(pArg1, ((Object_143222E10_4*)pArg1->p90)[nLocal1].n00 - ((Object_143222E10_5*)pArg1->p50)[pArg1->n1C0].n00, ((Object_143222E10_4*)pArg1->p90)[nLocal1].n04 - ((Object_143222E10_5*)pArg1->p50)[pArg1->n1C0].n04);
    ((void (*)(void*, void*, unsigned short, int))pArg1->p340)(pArg1, &pArg1->n78, nLocal1, ((int*)pArg2)[1] - nLocal2);
    pArg1->n1C2 = pArg1->n1C0;
    pArg1->n1C4 = nLocal1;
    if (pArg1->n218 & 1)
    {
        pArg1->n1C0 = nLocal1;
    }
}
