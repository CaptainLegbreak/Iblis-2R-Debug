// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E6F00_1;
struct Object_1444E6F00_2;
struct Object_1444E7910_1;
struct Object_1444E7910_2;
struct Object_1444E6B10;
struct Object_1444E6B10_1;
struct Object_1444E6B10_2;
struct Object_1444E6B10_3;
struct Object_1444E6B10
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0xFCF];
    unsigned char n2E380;               // 0x2E380
    char _unk0x2E381[0x83E37];
    unsigned char nB21B8;               // 0xB21B8
    char _unk0xB21B9[0x1E7];
    int nB23A0;                         // 0xB23A0
};
struct Object_1444E6B10_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0xC];
    int n40;                            // 0x40
};
struct Object_1444E6B10_2
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char _unk0x88[0x34];
    int nBC;                            // 0xBC
    char _unk0xC0[0xD8];
    int n198;                           // 0x198
};
struct Object_1444E6B10_3
{
    char _unk0x00[0x78];
    int a78[1];
};

void sub_00000001444E6F00(Object_1444E6F00_1*, Object_1444E6F00_2*, int);   // 0x00000001444E6F00
void sub_00000001444E7910(Object_1444E7910_1*, Object_1444E7910_2*, int);   // 0x00000001444E7910

// 0x00000001444E6B10
void sub_00000001444E6B10(Object_1444E6B10* pArg1)
{
    Object_1444E6B10_2* pLocal1 = (Object_1444E6B10_2*)(&pArg1->nB21B8);
    Object_1444E6B10_1* pLocal2 = (Object_1444E6B10_1*)(&pArg1->n2D3B0);
    Object_1444E6B10_3* pLocal3 = (Object_1444E6B10_3*)(&pArg1->n2E380);
    if (pLocal2->n40 == 2)
    {
        sub_00000001444E7910((Object_1444E7910_1*)pArg1, (Object_1444E7910_2*)pLocal1, pLocal2->n30);
    }
    else
    {
        if (!pLocal2->n40)
        {
            sub_00000001444E6F00((Object_1444E6F00_1*)pArg1, (Object_1444E6F00_2*)pLocal1, pLocal2->n30);
        }
    }
    if (pLocal1->n84 == 63)
    {
        pLocal1->nBC = 0;
    }
    if (pArg1->nB23A0 && pLocal2->n40 == 2 && pLocal1->n198 > pArg1->nB23A0)
    {
        pArg1->nB23A0 = pLocal1->n198;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 6; ++nLocal4)
    {
        if (pLocal1->n84 & 1 << nLocal4)
        {
            pLocal3->a78[nLocal4] = 0x7FFFFFFF;
        }
    }
}
