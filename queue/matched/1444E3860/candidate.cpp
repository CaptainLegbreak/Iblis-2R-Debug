// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144426370;
struct Object_144426370_1;
struct Object_1444E3860;
struct Object_1444E3860_1;
struct Object_1444E3860_2;
struct Object_1444E3860_3;
struct Object_1444E3860_4;
struct Object_1444E3860_3;
struct Object_1444E3860_6;
struct Object_1444E3860_6;
struct Object_1444E3860_8;
struct Object_1444E3860_9;
struct Object_1444E3860_10;
struct Object_1444E3860_11;
struct Object_1444E3860_12;
struct Object_1444E3860_13;
struct Object_1444E3860_14;
struct Object_1444E3860_15;
struct Object_1444E3860_16;
struct Object_1444E3860_17;
struct Object_1444E3860_4
{
    long long _unk0x00[8];
};
struct Object_1444E3860
{
    char _unk0x00[0xC000];
    unsigned char nC000;                // 0xC000
    char _unk0xC001[0x1D15B];
    int n2915C;                         // 0x2915C
    char _unk0x29160[0x89058];
    unsigned char nB21B8;               // 0xB21B8
    char _unk0xB21B9[0x22F];
    void* pB23E8;                       // 0xB23E8
    char _unk0xB23F0[0x10];
    Object_1444E3860_4 aB2400[1];
};
struct Object_1444E3860_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x28B];
    int n63DC;                          // 0x63DC
    char _unk0x63E0[0xE0];
    unsigned char n64C0;                // 0x64C0
};
struct Object_1444E3860_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_1444E3860_3
{
    void* _unk0x00[8];
};
struct Object_1444E3860_6
{
    long long _unk0x00[2];
};
struct Object_1444E3860_8
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1444E3860_9
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444E3860_10
{
    long long _unk0x00[3];
};
struct Object_1444E3860_11
{
    void* _unk0x00[2];
};
struct Object_1444E3860_12
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    int a0C[1];
};
struct Object_1444E3860_13
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444E3860_14
{
    int _unk0x00[1];
};
struct Object_1444E3860_15
{
    int n00;                            // 0x00
};
struct Object_1444E3860_16
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444E3860_17
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x64];
};

extern char g_000000014B8A1508[];   // 0x000000014B8A1508
// iblis: differs only its bytes are used here
void sub_00000001443C59F0(void*, int, int, unsigned char);   // 0x00000001443C59F0
void sub_0000000144426370(Object_144426370_1*, Object_144426370*);   // 0x0000000144426370
void sub_0000000144456D60(void*, void*, unsigned char, void*, int, int, void*, void*, void*, int, int);   // 0x0000000144456D60
void* sub_00000001444E3820(void*, void*);   // 0x00000001444E3820

// 0x00000001444E3860
int sub_00000001444E3860(Object_1444E3860* pArg1, Object_1444E3860_9* pArg2, Object_1444E3860_15* pArg3, int nArg4, int nArg5)
{
    Object_1444E3860_1* pLocal1 = (Object_1444E3860_1*)(&pArg1->nC000);
    Object_1444E3860_13* pLocal2 = (Object_1444E3860_13*)(&pLocal1->n6150);
    Object_1444E3860_2* pLocal3 = (Object_1444E3860_2*)(&pArg1->nB21B8);
    int nLocal4 = pLocal3->n00;
    Object_1444E3860_3 tLocal5;
    tLocal5 = *(Object_1444E3860_3*)(&pArg1->aB2400[6]);
    Object_1444E3860_6 tLocal6;
    tLocal6 = *(Object_1444E3860_6*)(&pLocal1->n64C0);
    int nLocal7 = pLocal3->n04;
    nLocal7 = nLocal7 < 9 ? nLocal7 : 9;
    sub_0000000144426370((Object_144426370_1*)(&pLocal1->n64C0), (Object_144426370*)pArg2);
    Object_1444E3860_8 tLocal8;
    tLocal8.n02 = (unsigned short)(pArg2->n02 >> 3);
    tLocal8.n00 = (unsigned short)(pArg2->n00 >> 3);
    pLocal3->n00 = 2;
    Object_1444E3860_10 tLocal9;
    sub_0000000144456D60(pArg1, pLocal1, 6, &tLocal8, nLocal7, pLocal1->n63DC, sub_00000001444E3820(pArg1, &tLocal9), pArg2, pArg3, 0, 0);
    pLocal3->n00 = nLocal4;
    int nLocal11;
    Object_1444E3860_11 tLocal10;
    ((void (*)(void*, void*, void*, int, int, void*, int, int, void*, void*, void*, void*, void*, void*, int, int))pArg1->pB23E8)(pLocal1, pArg3, pArg2, pArg1->n2915C, pLocal1->n63DC, &tLocal5, 0, pLocal3->n10, sub_00000001444E3820(pArg1, &tLocal9), 0, 0, &tLocal10, &nLocal11, 0, 0, 0);
    ((Object_1444E3860_12*)((long long*)pLocal2->p1A8)[0])->n01 = 13;
    *(Object_1444E3860_14*)&((Object_1444E3860_12*)((long long*)pLocal2->p1A8)[0])->a0C[0] = *(Object_1444E3860_14*)&pArg3->n00;
    sub_00000001443C59F0(pLocal2, nArg4, nArg5, 6);
    *(Object_1444E3860_6*)(&pLocal1->n64C0) = tLocal6;
    return ((int (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A1508)))(((Object_1444E3860_16*)pLocal1)[0].p2018, ((Object_1444E3860_16*)pLocal1)[0].n2020, ((Object_1444E3860_17*)pLocal2)[0].p10, ((Object_1444E3860_17*)pLocal2)[0].n18);
}
