// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970420;
struct Object_142971210;
struct Object_142971210_1;
struct Object_142971210_2;
struct Object_142971210_3;
struct Object_142971210_3;
struct Object_142971210_5;
struct Object_142971210_6;
struct Object_142971210
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
};
struct Object_142971210_1
{
    char _unk0x00[0x630];
    unsigned short a630[999];
    short nDFE;                         // 0xDFE
    short nE00;                         // 0xE00
    char _unk0xE02[0x2];
    int nE04;                           // 0xE04
    int nE08;                           // 0xE08
};
struct Object_142971210_2
{
    long long _unk0x00[2];
};
struct Object_142971210_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_142971210_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_142971210_6
{
    char _unk0x00[0x2];
};

int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
void sub_0000000142970850(void*, int, int);   // 0x0000000142970850
bool sub_0000000142970950(void*, int, void*, int);   // 0x0000000142970950

// 0x0000000142971210
void sub_0000000142971210(void* pArg1, Object_142971210* pArg2)
{
    Object_142971210_1* pLocal1 = (Object_142971210_1*)(&pArg2->n18);
    if (pLocal1->nE00 == 99)
    {
        return;
    }
    Object_142971210_5* pLocal2 = (Object_142971210_5*)(&((Object_142971210_2*)pLocal1)[(long long)pLocal1->nDFE]);
    Object_142971210_3 tLocal3;
    tLocal3 = *(Object_142971210_3*)((Object_142971210_2*)pLocal1 + (long long)pLocal1->nE00);
    pLocal2->n08 = tLocal3.n04;
    pLocal2->n04 = tLocal3.n08;
    pLocal2->n00 = tLocal3.n00;
    pLocal2->n0C = -1;
    if (tLocal3.n08)
    {
        if (pLocal1->nE04 + pLocal2->n04 > pLocal1->nE08)
        {
            pLocal2->n04 = 0;
            pLocal2->n08 = 0;
        }
        else
        {
            pLocal2->n0C = pLocal1->nE04;
            pLocal1->nE04 += pLocal2->n04;
            int nLocal4 = 0;
            for (; nLocal4 < pLocal2->n04; ++nLocal4)
            {
                unsigned short nLocal5 = (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, pLocal2->n00 + nLocal4);
                pLocal1->a630[pLocal2->n0C + nLocal4] = nLocal5;
            }
        }
        sub_0000000142970850(pArg1, tLocal3.n00, tLocal3.n08);
    }
    if (tLocal3.n04)
    {
        sub_0000000142970950(pArg1, tLocal3.n00, &pLocal1->a630[tLocal3.n0C], tLocal3.n04);
        pLocal1->nE08 += tLocal3.n04;
    }
    pArg2->n00 = tLocal3.n00 + tLocal3.n04;
    ++pLocal1->nDFE;
    ++pLocal1->nE00;
}
