// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439D90;
struct Object_14343E710;
struct Object_1434422B0;
struct Object_143442300;
struct sub_0000000143440100_Self;
struct Object_14343EF40;
struct Object_14343EF40
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

void sub_000000014343E670(Object_143439D90*, int, int*);   // 0x000000014343E670
void sub_000000014343E710(Object_14343E710*);   // 0x000000014343E710
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
char sub_0000000143442040(int);   // 0x0000000143442040
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343EF40
void sub_000000014343EF40(Object_14343EF40* pArg1, void* pArg2, int nArg3, char nArg4)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return;
    }
    int nLocal1 = 0;
    sub_000000014343E670((Object_143439D90*)pArg1, pArg1->n10 + nArg3, &nLocal1);
    if (sub_0000000143442040(nLocal1))
    {
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = ((int*)pArg1->p18)[nLocal2];
    ++nLocal2;
    int nLocal6 = nLocal5;
    int nLocal7;
    if (nArg4 == 1 || nArg4 == 2)
    {
        nLocal7 = 0;
        if (!((int*)pArg2)[nLocal3])
        {
            ++nLocal3;
            nLocal7 = ((int*)pArg2)[nLocal3];
        }
    }
    else
    {
        int nLocal8 = ((int*)pArg2)[nLocal3];
        ++nLocal3;
        nLocal7 = nLocal8;
    }
    for (;;)
    {
        if (nLocal6 < nLocal7)
        {
            ((int*)pArg1->p28)[nLocal4] = nLocal6;
            ++nLocal4;
            int nLocal9 = ((int*)pArg1->p18)[nLocal2];
            ++nLocal2;
            nLocal6 = nLocal9;
        }
        else
        {
            if (nLocal7 < nLocal6)
            {
                ((int*)pArg1->p28)[nLocal4] = nLocal7;
                ++nLocal4;
                int nLocal10 = ((int*)pArg2)[nLocal3];
                ++nLocal3;
                nLocal7 = nLocal10;
            }
            else
            {
                if (nLocal6 != 0x110000)
                {
                    int nLocal11 = ((int*)pArg1->p18)[nLocal2];
                    ++nLocal2;
                    nLocal6 = nLocal11;
                    int nLocal12 = ((int*)pArg2)[nLocal3];
                    ++nLocal3;
                    nLocal7 = nLocal12;
                }
                else
                {
                    ((int*)pArg1->p28)[nLocal4] = 0x110000;
                    ++nLocal4;
                    pArg1->n10 = nLocal4;
                    break;
                }
            }
        }
    }
    sub_000000014343E710((Object_14343E710*)pArg1);
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
}
