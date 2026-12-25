// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9740;
struct Object_1443C9740_1;
struct Object_1443C9740_2;
struct Object_1443C9740_3;
struct Object_1443C9740_4;
struct Object_1443C9740_5;
struct Object_1443C9740_5
{
    char _unk0x00[0x8];
    Object_1443C9740_4* p08;                // 0x08
};
struct Object_1443C9740_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
struct Object_1443C9740_3
{
    char _unk0x00[0x1A8];
    Object_1443C9740_2** p1A8;              // 0x1A8
};
struct Object_1443C9740_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_1443C9740_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1443C9740
{
    char _unk0x00[0x198];
    Object_1443C9740_5* p198;               // 0x198
    char _unk0x1A0[0x1C4];
    int n364;                               // 0x364
};

int sub_00000001443C8BF0(void*);   // 0x00000001443C8BF0
void sub_00000001443CA420(void*, void*, int, int, void*, int, int);   // 0x00000001443CA420
void* sub_00000001443CB380(void*, void*);   // 0x00000001443CB380
void sub_00000001443CD080(void*, void*, int, int, void*, int, int);   // 0x00000001443CD080
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001443CD210(void*, void*);   // 0x00000001443CD210

// 0x00000001443C9740
void sub_00000001443C9740(Object_1443C9740_1* pArg1, Object_1443C9740_3* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_1443C9740* pLocal1 = (Object_1443C9740*)(&pArg1->n270);
    Object_1443C9740_2* pLocal2 = pArg2->p1A8[0];
    Object_1443C9740_4* pLocal3 = &(&pLocal1->p198->p08[nArg3 * pLocal1->n364])[nArg4];
    if (sub_00000001443C8BF0(pLocal1))
    {
        sub_00000001443CA420(pLocal1, pArg2, nArg3, nArg4, pArg5, nArg6, nArg7);
        return;
    }
    sub_00000001443CD080(pArg1, pArg2, nArg3, nArg4, pArg5, nArg6, nArg7);
    for (int nLocal4 = 0; nLocal4 < nArg7; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nArg6; ++nLocal5)
        {
            Object_1443C9740_4* pLocal6 = &pLocal3[nLocal5];
            sub_00000001443CD210(&pLocal6->n08, &pLocal2->n08);
            sub_00000001443CB380(&pLocal6->n00, &pLocal2->n0C);
        }
        pLocal3 = &pLocal3[pLocal1->n364];
    }
}
