// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321BB90;
struct Object_14321BB90_1;
struct Object_14321BB90_2;
struct Object_14321BB90_3;
struct Object_14321BB90_4;
struct Object_14321BB90_5;
struct Object_14321BB90_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14321BB90_4
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_14321BB90_5* p08;                // 0x08
};
struct Object_14321BB90_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_14321BB90_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    Object_14321BB90_3* p10;                // 0x10
};
struct Object_14321BB90_1
{
    char _unk0x00[0x3D0];
    Object_14321BB90* p3D0;                 // 0x3D0
};
struct Object_14321BB90
{
    char _unk0x00[0x18];
    Object_14321BB90_2* p18;                // 0x18
    char _unk0x20[0x18];
    Object_14321BB90_4* p38;                // 0x38
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit
long FT_DivFix(long, long);   // 0x00000001431FBA80

// 0x000000014321BB90
void sub_000000014321BB90(Object_14321BB90_1* pArg1, unsigned int nArg2, int* pArg3, int* pArg4)
{
    Object_14321BB90* pLocal1 = pArg1->p3D0;
    Object_14321BB90_2* pLocal2 = pLocal1->p18;
    if (nArg2 > pLocal2->n00)
    {
        do
        {
        } while (0);
        nArg2 = pLocal2->n00;
    }
    Object_14321BB90_3* pLocal3 = pLocal2->p10;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4, ++pLocal3)
    {
        int nLocal5 = pArg3[(unsigned long long)nLocal4];
        do
        {
        } while (0);
        if (nLocal5 > pLocal3->n10 || nLocal5 < pLocal3->n08)
        {
            do
            {
            } while (0);
            if (nLocal5 > pLocal3->n10)
                nLocal5 = pLocal3->n10;
            else
                nLocal5 = pLocal3->n08;
        }
        if (nLocal5 < pLocal3->n0C)
            pArg4[(unsigned long long)nLocal4] = -FT_DivFix(nLocal5 - pLocal3->n0C, pLocal3->n08 - pLocal3->n0C);
        else if (nLocal5 > pLocal3->n0C)
            pArg4[(unsigned long long)nLocal4] = FT_DivFix(nLocal5 - pLocal3->n0C, pLocal3->n10 - pLocal3->n0C);
        else
            pArg4[(unsigned long long)nLocal4] = 0;
    }
    do
    {
    } while (0);
    for (; nLocal4 < pLocal2->n00; ++nLocal4)
    {
        pArg4[(unsigned long long)nLocal4] = 0;
    }
    if (pLocal1->p38)
    {
        do
        {
        } while (0);
        Object_14321BB90_4* pLocal6 = pLocal1->p38;
        nLocal4 = 0;
        for (; nLocal4 < pLocal2->n00; ++nLocal4, ++pLocal6)
        {
            for (unsigned int nLocal7 = 1; nLocal7 < pLocal6->n00; ++nLocal7)
            {
                if (pArg4[(unsigned long long)nLocal4] < pLocal6->p08[(unsigned long long)nLocal7].n00)
                {
                    do
                    {
                    } while (0);
                    pArg4[(unsigned long long)nLocal4] = sub_00000001431FB910(pArg4[(unsigned long long)nLocal4] - pLocal6->p08[(unsigned long long)(nLocal7 - 1)].n00, pLocal6->p08[(unsigned long long)nLocal7].n04 - pLocal6->p08[(unsigned long long)(nLocal7 - 1)].n04, pLocal6->p08[(unsigned long long)nLocal7].n00 - pLocal6->p08[(unsigned long long)(nLocal7 - 1)].n00) + pLocal6->p08[(unsigned long long)(nLocal7 - 1)].n04;
                    break;
                }
            }
        }
    }
}
