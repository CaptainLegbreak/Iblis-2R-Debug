// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970420;
struct Object_142970F50;
struct Object_142970F50_1;
struct Object_142970F50_2;
struct Object_142970F50_3;
struct Object_142970F50_4;
struct Object_142970F50_5;
struct Object_142970F50_6;
struct Object_142970F50
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
};
struct Object_142970F50_1
{
    char _unk0x00[0x630];
    unsigned short a630[999];
    short nDFE;                         // 0xDFE
    short nE00;                         // 0xE00
    char _unk0xE02[0x2];
    int nE04;                           // 0xE04
    int nE08;                           // 0xE08
};
struct Object_142970F50_2
{
    long long _unk0x00[2];
};
struct Object_142970F50_3
{
    long long _unk0x00[2];
};
struct Object_142970F50_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_142970F50_5* p08;            // 0x08
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_142970F50_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_142970F50_6
{
    char _unk0x00[0x2];
};

int sub_0000000142970420(Object_142970420*, int);   // 0x0000000142970420
void sub_0000000142970850(void*, int, int);   // 0x0000000142970850
bool sub_0000000142970950(void*, int, void*, int);   // 0x0000000142970950
void sub_0000000142972F00(void*);   // 0x0000000142972F00

// 0x0000000142970F50
void sub_0000000142970F50(void* pArg1, Object_142970F50* pArg2)
{
    Object_142970F50_1* pLocal1 = (Object_142970F50_1*)(&pArg2->n18);
    if (!pLocal1->nDFE)
    {
        return;
    }
    Object_142970F50_4 tLocal2;
    *(Object_142970F50_2*)(&tLocal2.n18) = *(Object_142970F50_2*)((Object_142970F50_3*)pLocal1 + (pLocal1->nDFE - 1));
    tLocal2.p08 = (Object_142970F50_5*)(&((Object_142970F50_3*)pLocal1)[pLocal1->nE00 - 1]);
    tLocal2.p08->n0C = -1;
    tLocal2.p08->n04 = tLocal2.n20;
    tLocal2.p08->n08 = tLocal2.n1C;
    tLocal2.p08->n00 = tLocal2.n18;
    if (tLocal2.n20)
    {
        if (pLocal1->nE04 + tLocal2.n20 >= 999)
        {
            tLocal2.p08->n04 = 0;
        }
        else
        {
            while (pLocal1->nE04 + tLocal2.n20 > pLocal1->nE08)
            {
                if (pLocal1->nE00 == 99)
                {
                    return;
                }
                sub_0000000142972F00(pLocal1);
            }
            tLocal2.p08 = (Object_142970F50_5*)(&((Object_142970F50_3*)pLocal1)[pLocal1->nE00 - 1]);
            tLocal2.p08->n0C = pLocal1->nE08 - tLocal2.n20;
            pLocal1->nE08 -= tLocal2.n20;
            tLocal2.n00 = 0;
            for (; tLocal2.n00 < tLocal2.n20; ++tLocal2.n00)
            {
                tLocal2.n10 = (unsigned short)sub_0000000142970420((Object_142970420*)pArg1, tLocal2.n18 + tLocal2.n00);
                pLocal1->a630[tLocal2.p08->n0C + tLocal2.n00] = tLocal2.n10;
            }
        }
        sub_0000000142970850(pArg1, tLocal2.n18, tLocal2.n20);
    }
    if (tLocal2.n1C)
    {
        sub_0000000142970950(pArg1, tLocal2.n18, &pLocal1->a630[tLocal2.n24], tLocal2.n1C);
        pLocal1->nE04 -= tLocal2.n1C;
    }
    pArg2->n00 = tLocal2.n18 + tLocal2.n1C;
    --pLocal1->nDFE;
    --pLocal1->nE00;
}
