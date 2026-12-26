// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1441B2510 Object_1441B2510;
typedef struct Object_1441B9950 Object_1441B9950;
typedef struct sub_00000001441B50D0_Map sub_00000001441B50D0_Map;
typedef struct Object_1441BBFD0 Object_1441BBFD0;
typedef struct Object_1441BBFD0_1 Object_1441BBFD0_1;
typedef struct Object_1441BBFD0_2 Object_1441BBFD0_2;
typedef struct Object_1441BBFD0_3 Object_1441BBFD0_3;
typedef struct Object_1441BBFD0_4 Object_1441BBFD0_4;
typedef struct Object_1441BBFD0_5 Object_1441BBFD0_5;
typedef struct Object_1441BBFD0_6 Object_1441BBFD0_6;
typedef struct Object_1441BBFD0_7 Object_1441BBFD0_7;
struct Object_1441BBFD0
{
    char _unk0x00[0x208];
    int a208[63];
    int a304[63];
    int n400;                           // 0x400
    char _unk0x404[0x4];
    int n408;                           // 0x408
    char _unk0x40C[0x4];
    void* p410;                         // 0x410
};
struct Object_1441BBFD0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1441BBFD0_2
{
    Object_1441BBFD0_1* p00;            // 0x00
};
struct Object_1441BBFD0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    Object_1441BBFD0_2* p50;            // 0x50
};
struct Object_1441BBFD0_4
{
    char _unk0x00[0x1320];
    void* p1320;                        // 0x1320
};
struct Object_1441BBFD0_7
{
    void* _unk0x00[4];
};
struct Object_1441BBFD0_5
{
    int n00;                            // 0x00
    int a04[31];
    int a80[16];
    int aC0[16];
    int a100[16];
    Object_1441BBFD0_7 a140[16];
    char _unk0x340[0x4];
    int a344[1];
};
struct Object_1441BBFD0_6
{
    void* _unk0x00[9];
};

int sub_00000001441B2510(Object_1441B2510*, int);   // 0x00000001441B2510
int sub_00000001441B50D0(sub_00000001441B50D0_Map*, void*);   // 0x00000001441B50D0
void* sub_00000001441B9950(void*, Object_1441B9950*, int);   // 0x00000001441B9950
int sub_00000001441BB470(int);   // 0x00000001441BB470
int sub_00000001441BBD70(int, int, int, int, int);   // 0x00000001441BBD70

// 0x00000001441BBFD0
void* sub_00000001441BBFD0(void* pArg1, Object_1441BBFD0_3* pArg2, void* pArg3)
{
    Object_1441BBFD0* pLocal2 = (Object_1441BBFD0*)pArg3;
    Object_1441BBFD0_5* pLocal3 = (Object_1441BBFD0_5*)pLocal2->p410;
    Object_1441BBFD0_4* pLocal4 = (Object_1441BBFD0_4*)pArg2->p50->p00->p20;
    void* pLocal5 = pLocal4->p1320;
    if (sub_00000001441B2510((Object_1441B2510*)(&pArg2->n08), 1) == 1)
    {
        void* pLocal1 = sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)pLocal2->n400 << 2));
        ((int*)pLocal1)[0] = sub_00000001441B2510((Object_1441B2510*)(&pArg2->n08), sub_00000001441BB470(pLocal2->n408 - 1));
        ((int*)pLocal1)[1] = sub_00000001441B2510((Object_1441B2510*)(&pArg2->n08), sub_00000001441BB470(pLocal2->n408 - 1));
        int nLocal6 = 0;
        int nLocal7 = 2;
        for (; nLocal6 < pLocal3->n00; ++nLocal6)
        {
            int nLocal8 = pLocal3->a04[nLocal6];
            int nLocal9 = pLocal3->a80[nLocal8];
            int nLocal10 = pLocal3->aC0[nLocal8];
            int nLocal11 = 1 << nLocal10;
            int nLocal12 = 0;
            if (nLocal10)
            {
                nLocal12 = sub_00000001441B50D0((sub_00000001441B50D0_Map*)(&((Object_1441BBFD0_6*)pLocal5)[pLocal3->a100[nLocal8]]), &pArg2->n08);
                if (nLocal12 == -1)
                {
                    goto L_41BC554;
                }
            }
            int nLocal13 = 0;
            for (; nLocal13 < nLocal9; ++nLocal13)
            {
                int nLocal14 = ((int*)(&pLocal3->a140[nLocal8]))[nLocal12 & nLocal11 - 1];
                nLocal12 >>= nLocal10;
                if (nLocal14 >= 0)
                {
                    int nLocal15 = sub_00000001441B50D0((sub_00000001441B50D0_Map*)(&((Object_1441BBFD0_6*)pLocal5)[nLocal14]), &pArg2->n08);
                    ((int*)pLocal1)[nLocal7 + nLocal13] = nLocal15;
                    if (nLocal15 == -1)
                    {
                        goto L_41BC554;
                    }
                }
                else
                {
                    ((int*)pLocal1)[nLocal7 + nLocal13] = 0;
                }
            }
            nLocal7 += nLocal9;
        }
        nLocal6 = 2;
        for (; nLocal6 < pLocal2->n400; ++nLocal6)
        {
            int nLocal16 = sub_00000001441BBD70(pLocal3->a344[pLocal2->a304[nLocal6 - 2]], pLocal3->a344[pLocal2->a208[nLocal6 - 2]], ((int*)pLocal1)[pLocal2->a304[nLocal6 - 2]], ((int*)pLocal1)[pLocal2->a208[nLocal6 - 2]], pLocal3->a344[nLocal6]);
            int nLocal17 = pLocal2->n408 - nLocal16;
            int nLocal18 = nLocal16;
            int nLocal19 = (nLocal17 < nLocal18 ? nLocal17 : nLocal18) << 1;
            int nLocal20 = ((int*)pLocal1)[nLocal6];
            if (nLocal20)
            {
                if (nLocal20 >= nLocal19)
                {
                    if (nLocal17 > nLocal18)
                    {
                        nLocal20 -= nLocal18;
                    }
                    else
                    {
                        nLocal20 = -1 - (nLocal20 - nLocal17);
                    }
                }
                else
                {
                    if (nLocal20 & 1)
                    {
                        nLocal20 = -(nLocal20 + 1 >> 1);
                    }
                    else
                    {
                        nLocal20 >>= 1;
                    }
                }
                ((int*)pLocal1)[nLocal6] = nLocal20 + nLocal16;
                ((int*)pLocal1)[pLocal2->a304[nLocal6 - 2]] &= 0x7FFF;
                ((int*)pLocal1)[pLocal2->a208[nLocal6 - 2]] &= 0x7FFF;
            }
            else
            {
                ((int*)pLocal1)[nLocal6] = nLocal16 | 0x8000;
            }
        }
        return pLocal1;
    }
L_41BC554:;
    return 0;
}
