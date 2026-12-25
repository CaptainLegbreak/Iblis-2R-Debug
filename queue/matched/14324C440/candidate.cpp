// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324C440;
struct Object_14324C440_1;
struct Object_14324C440_2;
struct Object_14324C440_3;
struct Object_14324C440_4;
struct Object_14324C440_5;
struct Object_14324C440
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C440_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C440_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C440_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C440_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C440_5
{
    char _unk0x00[0x4910];
    int n4910;                          // 0x4910
    int n4914;                          // 0x4914
};

void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
long FT_DivFix(long, long);   // 0x00000001431FBA80

// one object in the frame
struct Group_14324C440_3
{
    int nLocal3;
    int nLocal4;
};

// one object in the frame
struct Group_14324C440_5
{
    int nLocal5;
    int nLocal6;
};

// one object in the frame
struct Group_14324C440_1
{
    int nLocal1;
    int nLocal2;
};

// 0x000000014324C440
bool sub_000000014324C440(Object_14324C440_5* pArg1, Object_14324C440_1* pArg2, Object_14324C440* pArg3, Object_14324C440_3* pArg4, Object_14324C440_2* pArg5, Object_14324C440_4* pArg6)
{
    Group_14324C440_1 tGroup1;
    tGroup1.nLocal1 = pArg3->n00 - pArg2->n00 + 16 >> 5;
    tGroup1.nLocal2 = pArg3->n04 - pArg2->n04 + 16 >> 5;
    Group_14324C440_3 tGroup3;
    tGroup3.nLocal3 = pArg5->n00 - pArg4->n00 + 16 >> 5;
    tGroup3.nLocal4 = pArg5->n04 - pArg4->n04 + 16 >> 5;
    Group_14324C440_5 tGroup5;
    tGroup5.nLocal5 = pArg4->n00 - pArg2->n00 + 16 >> 5;
    tGroup5.nLocal6 = pArg4->n04 - pArg2->n04 + 16 >> 5;
    int nLocal7 = (int)(long long)sub_00000001431FBA20(tGroup1.nLocal1, tGroup3.nLocal4);
    int nLocal8 = nLocal7 - (int)sub_00000001431FBA20(tGroup1.nLocal2, tGroup3.nLocal3);
    if (!nLocal8)
    {
        return false;
    }
    int nLocal9 = (int)(long long)sub_00000001431FBA20(tGroup5.nLocal5, tGroup3.nLocal4);
    int nLocal10 = FT_DivFix(nLocal9 - (int)sub_00000001431FBA20(tGroup5.nLocal6, tGroup3.nLocal3), nLocal8);
    pArg6->n00 = (int)sub_00000001431FBA20(nLocal10, pArg3->n00 - pArg2->n00) + pArg2->n00;
    pArg6->n04 = (unsigned int)sub_00000001431FBA20(nLocal10, pArg3->n04 - pArg2->n04) + pArg2->n04;
    if (pArg2->n00 == pArg3->n00 && (pArg6->n00 - pArg2->n00 < 0 ? 0 - (pArg6->n00 - pArg2->n00) : pArg6->n00 - pArg2->n00) < pArg1->n4914)
    {
        pArg6->n00 = pArg2->n00;
    }
    if (pArg2->n04 == pArg3->n04 && (pArg6->n04 - pArg2->n04 < 0 ? 0 - (pArg6->n04 - pArg2->n04) : pArg6->n04 - pArg2->n04) < pArg1->n4914)
    {
        pArg6->n04 = pArg2->n04;
    }
    if (pArg4->n00 == pArg5->n00 && (pArg6->n00 - pArg4->n00 < 0 ? 0 - (pArg6->n00 - pArg4->n00) : pArg6->n00 - pArg4->n00) < pArg1->n4914)
    {
        pArg6->n00 = pArg4->n00;
    }
    if (pArg4->n04 == pArg5->n04 && (pArg6->n04 - pArg4->n04 < 0 ? 0 - (pArg6->n04 - pArg4->n04) : pArg6->n04 - pArg4->n04) < pArg1->n4914)
    {
        pArg6->n04 = pArg4->n04;
    }
    if ((pArg6->n00 - (pArg3->n00 + pArg4->n00) / 2 < 0 ? 0 - (pArg6->n00 - (pArg3->n00 + pArg4->n00) / 2) : pArg6->n00 - (pArg3->n00 + pArg4->n00) / 2) > pArg1->n4910 || (pArg6->n04 - (pArg3->n04 + pArg4->n04) / 2 < 0 ? 0 - (pArg6->n04 - (pArg3->n04 + pArg4->n04) / 2) : pArg6->n04 - (pArg3->n04 + pArg4->n04) / 2) > pArg1->n4910)
    {
        return false;
    }
    return true;
}
