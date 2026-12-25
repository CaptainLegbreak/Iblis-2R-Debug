// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143275DA0;
struct Object_143276BC0;
struct Object_143276E50;
struct Object_143276E50_1;
struct Object_143276E50_2;
struct Object_143276E50_3;
struct Object_143276E50_4;
struct Object_143276E50_5;
struct Object_143276E50_6;
struct Object_143276E50
{
    long long _unk0x00[50];
};
struct Object_143276E50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143276E50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143276E50_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143276E50_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143276E50_5
{
    char _unk0x00[0x110];
    int n110;                           // 0x110
    int n114;                           // 0x114
    char _unk0x118[0x30];
    int n148;                           // 0x148
    int n14C;                           // 0x14C
};
struct Object_143276E50_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_0000000143275EB0(Object_143275DA0*, int, int);   // 0x0000000143275EB0
void sub_0000000143276BC0(Object_143276BC0*);   // 0x0000000143276BC0

// 0x0000000143276E50
void sub_0000000143276E50(Object_143276E50_5* pArg1, Object_143276E50_4* pArg2, Object_143276E50_3* pArg3, Object_143276E50_2* pArg4)
{
    Object_143276E50 tLocal2;
    Object_143276E50_6* pLocal1 = (Object_143276E50_6*)(&tLocal2);
    ((Object_143276E50_1*)pLocal1)[0].n00 = pArg4->n00 << 2;
    ((Object_143276E50_1*)pLocal1)[0].n04 = pArg4->n04 << 2;
    ((Object_143276E50_1*)pLocal1)[1].n00 = pArg3->n00 << 2;
    ((Object_143276E50_1*)pLocal1)[1].n04 = pArg3->n04 << 2;
    ((Object_143276E50_1*)pLocal1)[2].n00 = pArg2->n00 << 2;
    ((Object_143276E50_1*)pLocal1)[2].n04 = pArg2->n04 << 2;
    ((Object_143276E50_1*)pLocal1)[3].n00 = pArg1->n148;
    ((Object_143276E50_1*)pLocal1)[3].n04 = pArg1->n14C;
    if ((((Object_143276E50_1*)pLocal1)[0].n04 >> 8 >= pArg1->n114 && ((Object_143276E50_1*)pLocal1)[1].n04 >> 8 >= pArg1->n114 && ((Object_143276E50_1*)pLocal1)[2].n04 >> 8 >= pArg1->n114 && ((Object_143276E50_1*)pLocal1)[3].n04 >> 8 >= pArg1->n114) || (((Object_143276E50_1*)pLocal1)[0].n04 >> 8 < pArg1->n110 && ((Object_143276E50_1*)pLocal1)[1].n04 >> 8 < pArg1->n110 && ((Object_143276E50_1*)pLocal1)[2].n04 >> 8 < pArg1->n110 && ((Object_143276E50_1*)pLocal1)[3].n04 >> 8 < pArg1->n110))
    {
        pArg1->n148 = ((Object_143276E50_1*)pLocal1)[0].n00;
        pArg1->n14C = ((Object_143276E50_1*)pLocal1)[0].n04;
        return;
    }
    for (;;)
    {
        for (;;)
        {
            int nLocal3 = ((Object_143276E50_1*)pLocal1)[3].n00 - ((Object_143276E50_1*)pLocal1)[0].n00;
            int nLocal4 = nLocal3;
            int nLocal5 = ((Object_143276E50_1*)pLocal1)[3].n04 - ((Object_143276E50_1*)pLocal1)[0].n04;
            int nLocal6 = nLocal5;
            nLocal3 = nLocal3 < 0 ? -nLocal3 : nLocal3;
            nLocal5 = nLocal5 < 0 ? -nLocal5 : nLocal5;
            int nLocal7 = nLocal3 > nLocal5 ? nLocal3 + (nLocal5 * 3 >> 3) : nLocal5 + (nLocal3 * 3 >> 3);
            if (nLocal7 > 0x7FFF)
            {
                break;
            }
            int nLocal8 = nLocal7 * 42;
            int nLocal9 = ((Object_143276E50_1*)pLocal1)[1].n00 - ((Object_143276E50_1*)pLocal1)[0].n00;
            int nLocal10 = ((Object_143276E50_1*)pLocal1)[1].n04 - ((Object_143276E50_1*)pLocal1)[0].n04;
            int nLocal11 = nLocal6 * nLocal9 - nLocal4 * nLocal10 < 0 ? -(nLocal6 * nLocal9 - nLocal4 * nLocal10) : nLocal6 * nLocal9 - nLocal4 * nLocal10;
            if (nLocal11 > nLocal8)
            {
                break;
            }
            int nLocal12 = ((Object_143276E50_1*)pLocal1)[2].n00 - ((Object_143276E50_1*)pLocal1)[0].n00;
            int nLocal13 = ((Object_143276E50_1*)pLocal1)[2].n04 - ((Object_143276E50_1*)pLocal1)[0].n04;
            nLocal11 = nLocal6 * nLocal12 - nLocal4 * nLocal13 < 0 ? -(nLocal6 * nLocal12 - nLocal4 * nLocal13) : nLocal6 * nLocal12 - nLocal4 * nLocal13;
            if (nLocal11 > nLocal8)
            {
                break;
            }
            if (nLocal9 * (nLocal9 - nLocal4) + nLocal10 * (nLocal10 - nLocal6) > 0 || nLocal12 * (nLocal12 - nLocal4) + nLocal13 * (nLocal13 - nLocal6) > 0)
            {
                break;
            }
            sub_0000000143275EB0((Object_143275DA0*)pArg1, ((Object_143276E50_1*)pLocal1)[0].n00, ((Object_143276E50_1*)pLocal1)[0].n04);
            if (pLocal1 == (void*)(&tLocal2))
            {
                return;
            }
            pLocal1 = (Object_143276E50_6*)((char*)pLocal1 - 24);
        }
        sub_0000000143276BC0((Object_143276BC0*)pLocal1);
        pLocal1 = (Object_143276E50_6*)(&pLocal1->n18);
    }
}
