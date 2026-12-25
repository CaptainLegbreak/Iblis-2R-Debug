// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439D90;
struct Object_14343C5B0;
struct Object_1434422B0;
struct Object_143442300;
struct sub_0000000143440100_Self;
struct Object_14343C920;
struct Object_14343C920_1;
struct Object_14343C920_2;
struct Object_14343C920_3;
struct Object_14343C920_4;
struct Object_14343C920_5;
struct Object_14343C920
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_14343C920_1
{
    int _unk0x00[1];
};
struct Object_14343C920_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_14343C920_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14343C920_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14343C920_5
{
    int n00;                            // 0x00
};

int sub_000000014343C5B0(Object_14343C5B0*, int);   // 0x000000014343C5B0
void sub_000000014343E5E0(Object_143439D90*, int, int*);   // 0x000000014343E5E0
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
int sub_0000000143440150(int*);   // 0x0000000143440150
char sub_0000000143442040(int);   // 0x0000000143442040
bool sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
// iblis: differs the caller takes one byte
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343C920
void* sub_000000014343C920(Object_14343C920* pArg1, int nArg2)
{
    int nLocal1 = sub_000000014343C5B0((Object_14343C5B0*)pArg1, sub_0000000143440150(&nArg2));
    if (nLocal1 & 1 || (char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    if (nArg2 == ((int*)pArg1->p18)[nLocal1] - 1)
    {
        ((int*)pArg1->p18)[nLocal1] = nArg2;
        if (nArg2 == 0x10FFFF)
        {
            int nLocal2 = 0;
            sub_000000014343E5E0((Object_143439D90*)pArg1, pArg1->n10 + 1, &nLocal2);
            if (sub_0000000143442040(nLocal2))
            {
                return pArg1;
            }
            ((int*)pArg1->p18)[pArg1->n10] = 0x110000;
            ++pArg1->n10;
        }
        if (nLocal1 > 0 && nArg2 == ((int*)pArg1->p18)[nLocal1 - 1])
        {
            Object_14343C920_2* pLocal3 = (Object_14343C920_2*)(&((Object_14343C920_1*)pArg1->p18)[nLocal1] - 1);
            Object_14343C920_3* pLocal4 = (Object_14343C920_3*)(&pLocal3->n08);
            void* pLocal5 = (int*)pArg1->p18 + pArg1->n10;
            while (pLocal4 < pLocal5)
            {
                int nLocal6 = pLocal4->n00;
                pLocal4 = (Object_14343C920_3*)(&pLocal4->n04);
                pLocal3->n00 = nLocal6;
                pLocal3 = (Object_14343C920_2*)(&pLocal3->n04);
            }
            pArg1->n10 -= 2;
        }
    }
    else
    {
        if (nLocal1 > 0 && nArg2 == ((int*)pArg1->p18)[nLocal1 - 1])
        {
            ++((int*)pArg1->p18)[nLocal1 - 1];
        }
        else
        {
            int nLocal7 = 0;
            sub_000000014343E5E0((Object_143439D90*)pArg1, pArg1->n10 + 2, &nLocal7);
            if (sub_0000000143442040(nLocal7))
            {
                return pArg1;
            }
            Object_14343C920_4* pLocal8 = (Object_14343C920_4*)((int*)pArg1->p18 + pArg1->n10);
            Object_14343C920_5* pLocal9 = (Object_14343C920_5*)(&pLocal8->n08);
            void* pLocal10 = (int*)pArg1->p18 + nLocal1;
            while (pLocal8 > pLocal10)
            {
                pLocal8 = (Object_14343C920_4*)((char*)pLocal8 - 4);
                pLocal9 = (Object_14343C920_5*)((char*)pLocal9 - 4);
                pLocal9->n00 = pLocal8->n00;
            }
            ((int*)pArg1->p18)[nLocal1] = nArg2;
            ((int*)pArg1->p18)[nLocal1 + 1] = nArg2 + 1;
            pArg1->n10 += 2;
        }
    }
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
    return pArg1;
}
