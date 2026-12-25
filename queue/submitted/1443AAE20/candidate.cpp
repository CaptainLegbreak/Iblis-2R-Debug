// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442F5200_1;
struct Object_1443AB860_1;
struct Object_1443ABC70;
struct Object_1443B1CF0;
struct Object_1443B1CF0_1;
struct Object_1443AAE20;
struct Object_1443AAE20_1;
struct Object_1443AAE20_2;
struct Object_1443AAE20_3;
struct Object_1443AAE20_4;
struct Object_1443AAE20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x75F];
    int n760;                           // 0x760
    int n764;                           // 0x764
    char _unk0x768[0x10];
    void* p778;                         // 0x778
    char _unk0x780[0x2F0];
    int nA70;                           // 0xA70
    int nA74;                           // 0xA74
    char _unk0xA78[0x8];
    int nA80;                           // 0xA80
    char _unk0xA84[0x24];
    void* pAA8;                         // 0xAA8
    char _unk0xAB0[0x28];
    int nAD8;                           // 0xAD8
    char _unk0xADC[0x24];
    unsigned char nB00;                 // 0xB00
    char _unk0xB01[0x57];
    void* pB58;                         // 0xB58
    char _unk0xB60[0x30];
    int nB90;                           // 0xB90
    char _unk0xB94[0x3C];
    int nBD0;                           // 0xBD0
    char _unk0xBD4[0xD4C];
    int n1920;                          // 0x1920
    char _unk0x1924[0x8F8];
    unsigned int n221C;                 // 0x221C
    char _unk0x2220[0x10];
    int n2230;                          // 0x2230
    int n2234;                          // 0x2234
    int n2238;                          // 0x2238
    int n223C;                          // 0x223C
    int n2240;                          // 0x2240
    char _unk0x2244[0x4];
    void* p2248;                        // 0x2248
};
struct Object_1443AAE20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1443AAE20_2
{
    long long _unk0x00[18];
};
struct Object_1443AAE20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
    int n18;                            // 0x18
};
struct Object_1443AAE20_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};

extern char g_0000000149CAF3F8[];   // 0x0000000149CAF3F8
extern void* g_000000014B8A1520;   // 0x000000014B8A1520
extern char g_000000014B8A1810[];   // 0x000000014B8A1810
// iblis: differs only its bytes are used here
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442F5200(Object_1442F5200_1*);   // 0x00000001442F5200
int sub_00000001443A2880(double, void*, int);   // 0x00000001443A2880
int sub_00000001443A7350(void*, int, int, int);   // 0x00000001443A7350
void sub_00000001443AB860(Object_1443AB860_1*, Object_1443B1CF0*, Object_1443B1CF0_1*, int, int, int);   // 0x00000001443AB860
// iblis: differs the caller passes 6 arguments
void sub_00000001443ABC70(Object_1443ABC70*, int);   // 0x00000001443ABC70
void sub_00000001443B1CF0(Object_1443B1CF0*, Object_1443B1CF0_1*);   // 0x00000001443B1CF0

// 0x00000001443AAE20
int sub_00000001443AAE20(Object_1443AAE20* pArg1, Object_1443AAE20_3* pArg2, Object_1443AAE20_1* pArg3)
{
    int nLocal1 = pArg1->n1920 * 10 / 6;
    int nLocal2 = pArg3->n00;
    int nLocal3 = pArg3->n04;
    int nLocal4 = pArg3->n08;
    if (!pArg1->p778)
    {
        return -1;
    }
    if (nLocal1 > 63)
    {
        nLocal1 = 63;
    }
    if (!nLocal2)
    {
        *(Object_1443AAE20_2*)pArg2 = *(Object_1443AAE20_2*)pArg1->p778;
        pArg2->n00 = pArg1->n760;
        pArg2->n04 = pArg1->n764;
        pArg2->n18 = pArg2->n04 / 2;
        pArg1->n2238 = pArg1->nBD0;
        pArg1->n223C = 1;
        return 0;
    }
    if (nLocal2 & 4 && !pArg1->p2248)
    {
        pArg1->p2248 = sub_00000001442BA5D0((void*)(long long)(pArg1->n760 + 256), (void*)1);
        if (!pArg1->p2248)
        {
            return 1;
        }
    }
    if (nLocal2 & 0x400 && !pArg1->nB90 && (nLocal2 & 1 || nLocal2 & 2))
    {
        int nLocal5 = pArg1->n760 + 15 & 0xFFFFFFF0;
        int nLocal6 = pArg1->n764 + 15 & 0xFFFFFFF0;
        if (sub_00000001443A7350(&pArg1->nB00, nLocal5, nLocal6, 32))
        {
            sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n00), 2, g_0000000149CAF3F8);
        }
        pArg1->nB90 = 1;
        memset(pArg1->pB58, 128, (long long)pArg1->nAD8);
    }
    ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
    if (nLocal2 & 0x400 && pArg1->n223C && pArg1->n221C >= 2 && pArg1->n2238 < 60 && pArg1->nBD0 - pArg1->n2238 >= 20)
    {
        sub_00000001442F5200((Object_1442F5200_1*)pArg1);
        if ((nLocal2 & 1 || nLocal2 & 2) && pArg1->nB90)
        {
            sub_00000001443B1CF0((Object_1443B1CF0*)(&pArg1->nA70), (Object_1443B1CF0_1*)(&pArg1->nB00));
            if (nLocal2 & 2)
            {
                sub_00000001443AB860((Object_1443AB860_1*)pArg1, (Object_1443B1CF0*)(&pArg1->nB00), (Object_1443B1CF0_1*)(&pArg1->nA70), nLocal1 + (nLocal3 - 5) * 10, 1, 0);
                sub_00000001443ABC70((Object_1443ABC70*)(&pArg1->nA70), nLocal1 + (nLocal3 - 5) * 10);
            }
            else
            {
                if (nLocal2 & 1)
                {
                    sub_00000001443AB860((Object_1443AB860_1*)pArg1, (Object_1443B1CF0*)(&pArg1->nB00), (Object_1443B1CF0_1*)(&pArg1->nA70), nLocal1, 1, 0);
                }
            }
        }
        pArg1->n2238 = pArg1->n2238 * 3 + pArg1->nBD0 >> 2;
    }
    else
    {
        if (nLocal2 & 2)
        {
            sub_00000001443AB860((Object_1443AB860_1*)pArg1, (Object_1443B1CF0*)pArg1->p778, (Object_1443B1CF0_1*)(&pArg1->nA70), nLocal1 + (nLocal3 - 5) * 10, 1, 0);
            sub_00000001443ABC70((Object_1443ABC70*)(&pArg1->nA70), nLocal1 + (nLocal3 - 5) * 10);
            pArg1->n2238 = pArg1->nBD0;
        }
        else
        {
            if (nLocal2 & 1)
            {
                sub_00000001443AB860((Object_1443AB860_1*)pArg1, (Object_1443B1CF0*)pArg1->p778, (Object_1443B1CF0_1*)(&pArg1->nA70), nLocal1, 1, 0);
                pArg1->n2238 = pArg1->nBD0;
            }
            else
            {
                sub_00000001443B1CF0((Object_1443B1CF0*)pArg1->p778, (Object_1443B1CF0_1*)(&pArg1->nA70));
                pArg1->n2238 = pArg1->nBD0;
            }
        }
    }
    pArg1->n223C = 1;
    if (nLocal2 & 4)
    {
        if (pArg1->n2230 != nLocal1 || pArg1->n2234 != nLocal4)
        {
            Object_1443AAE20_4* pLocal7 = (Object_1443AAE20_4*)(&pArg1->n2230);
            ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
            double fLocal8 = (double)nLocal4 + 0.5 + 0.6 * (double)nLocal1 / 63.0;
            pLocal7->n10 = sub_00000001443A2880(fLocal8, pLocal7->p18, pArg1->n760 + 256);
            pLocal7->n00 = nLocal1;
            pLocal7->n04 = nLocal4;
        }
        ((void (*)(void*, void*, int, int, int, int, int))g_000000014B8A1520)(pArg1->pAA8, pArg1->p2248, pArg1->n2240, pArg1->n2240, pArg1->nA70, pArg1->nA74, pArg1->nA80);
    }
    *(Object_1443AAE20_2*)pArg2 = *(Object_1443AAE20_2*)(&pArg1->nA70);
    pArg2->n00 = pArg1->n760;
    pArg2->n04 = pArg1->n764;
    pArg2->n18 = pArg2->n04 / 2;
    return 0;
}
