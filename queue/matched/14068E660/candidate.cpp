// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068E5A0;
struct Object_14068E5A0_1;
struct Object_14068E660;
struct Object_14068E660_1;
struct Object_14068E660_2;
struct Object_14068E660_3;
struct Object_14068E660_2;
struct Object_14068E660_5;
struct Object_14068E660_6;
struct Object_14068E660
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
};
struct Object_14068E660_1
{
    char _unk0x00[0x4A4];
    int a4A4[999];
    short n1440;                        // 0x1440
    short n1442;                        // 0x1442
    short n1444;                        // 0x1444
    short n1446;                        // 0x1446
};
struct Object_14068E660_2
{
    int n00;                            // 0x00
    short n04;                          // 0x04
    short n06;                          // 0x06
    short n08;                          // 0x08
    char _unk0x0A[0x2];
};
struct Object_14068E660_3
{
    int _unk0x00[3];
};
struct Object_14068E660_5
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    short n08;                          // 0x08
};
struct Object_14068E660_6
{
    int _unk0x00[1];
};

bool sub_000000014068E160(void*, int);   // 0x000000014068E160
void* sub_000000014068E550(void*, int, int);   // 0x000000014068E550
unsigned char sub_000000014068E5A0(Object_14068E5A0*, int, Object_14068E5A0_1*, int);   // 0x000000014068E5A0
void sub_0000000140690690(void*);   // 0x0000000140690690

// 0x000000014068E660
void sub_000000014068E660(void* pArg1, Object_14068E660* pArg2)
{
    Object_14068E660_1* pLocal1 = (Object_14068E660_1*)(&pArg2->n18);
    if (!pLocal1->n1440)
    {
        return;
    }
    Object_14068E660_2 tLocal2;
    tLocal2 = *(Object_14068E660_2*)((Object_14068E660_3*)pLocal1 + (pLocal1->n1440 - 1));
    Object_14068E660_5* pLocal3 = (Object_14068E660_5*)(&((Object_14068E660_3*)pLocal1)[pLocal1->n1442 - 1]);
    pLocal3->n08 = -1;
    pLocal3->n04 = (unsigned short)tLocal2.n06;
    pLocal3->n06 = (unsigned short)tLocal2.n04;
    pLocal3->n00 = tLocal2.n00;
    if (tLocal2.n06)
    {
        if (pLocal1->n1444 + tLocal2.n06 >= 999)
        {
            pLocal3->n04 = 0;
        }
        else
        {
            while (pLocal1->n1444 + tLocal2.n06 > pLocal1->n1446)
            {
                if (pLocal1->n1442 == 99)
                {
                    return;
                }
                sub_0000000140690690(pLocal1);
            }
            pLocal3 = (Object_14068E660_5*)(&((Object_14068E660_3*)pLocal1)[pLocal1->n1442 - 1]);
            pLocal3->n08 = (short)(pLocal1->n1446 - tLocal2.n06);
            pLocal1->n1446 = (short)(pLocal1->n1446 - tLocal2.n06);
            int nLocal4 = 0;
            for (; nLocal4 < tLocal2.n06; ++nLocal4)
            {
                int nLocal5 = (char)sub_000000014068E160(pArg1, tLocal2.n00 + nLocal4);
                pLocal1->a4A4[pLocal3->n08 + nLocal4] = nLocal5;
            }
        }
        sub_000000014068E550(pArg1, tLocal2.n00, tLocal2.n06);
    }
    if (tLocal2.n04)
    {
        sub_000000014068E5A0((Object_14068E5A0*)pArg1, tLocal2.n00, (Object_14068E5A0_1*)(&pLocal1->a4A4[(long long)tLocal2.n08]), tLocal2.n04);
        pLocal1->n1444 -= tLocal2.n04;
    }
    pArg2->n00 = tLocal2.n00 + tLocal2.n04;
    --pLocal1->n1440;
    --pLocal1->n1442;
}
