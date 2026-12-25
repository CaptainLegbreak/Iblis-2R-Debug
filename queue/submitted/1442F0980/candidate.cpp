// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F0980;
struct Object_1442F0980_1;
struct Object_1442F0980_2;
struct Object_1442F0980_3;
struct Object_1442F0980_4;
struct Object_1442F0980_5;
struct Object_1442F0980_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x56];
};
struct Object_1442F0980
{
    char _unk0x00[0x788];
    Object_1442F0980_3 a788[81];
    char _unk0x2360[0x20];
    int n2380;                          // 0x2380
    char _unk0x2384[0x80];
    int n2404;                          // 0x2404
    char _unk0x2408[0x5358];
    int n7760;                          // 0x7760
    char _unk0x7764[0x8];
    int n776C;                          // 0x776C
};
struct Object_1442F0980_2
{
    int _unk0x00[1];
};
struct Object_1442F0980_4
{
    int _unk0x00[1];
};
struct Object_1442F0980_5
{
    int _unk0x00[1];
};
struct Object_1442F0980_1
{
    char _unk0x00[0x1A900];
    Object_1442F0980_2 a1A900[128];
    Object_1442F0980_5 a1AB00[128];
    Object_1442F0980_4 a1AD00[1];
};


// 0x00000001442F0980
void sub_00000001442F0980(Object_1442F0980_1* pArg1, Object_1442F0980* pArg2)
{
    int nLocal1 = pArg2->n2404;
    int nLocal2 = (short)((unsigned short*)(&pArg1->a1A900[nLocal1]))[1] * (pArg2->n776C + pArg2->n7760 + pArg2->n2380) >> 7;
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        pArg2->a788[nLocal3].n00 = *(unsigned short*)((char*)&nLocal2 + 0);
    }
    nLocal2 = (short)((unsigned short*)(&pArg1->a1AD00[nLocal1]))[1] * (pArg2->n776C + pArg2->n7760 + pArg2->n2380) >> 7;
    nLocal3 = 16;
    for (; nLocal3 < 24; ++nLocal3)
    {
        pArg2->a788[nLocal3].n00 = *(unsigned short*)((char*)&nLocal2 + 0);
    }
    nLocal2 = (short)((unsigned short*)(&pArg1->a1AB00[nLocal1]))[1] * (pArg2->n776C / 2 + pArg2->n7760 + pArg2->n2380) >> 7;
    pArg2->a788[24].n00 = *(unsigned short*)((char*)&nLocal2 + 0);
}
