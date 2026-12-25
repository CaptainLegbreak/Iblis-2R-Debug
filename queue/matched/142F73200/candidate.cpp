// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1410249B0;
struct Object_142EA2B10;
struct Object_142F7C770;
struct Object_142F7C770_1;
struct Object_142F8D170;
struct Object_142FA2680;
struct Object_142F73200;
struct Object_142F73200_1;
struct Object_142F73200_2;
struct Object_142F73200_3;
struct Object_142F73200_4;
struct Object_142F73200_5;
struct Object_142F73200_5;
struct Object_142F73200_5;
struct Object_142F73200_8;
struct Object_142F73200_9;
struct Object_142F73200_10;
struct Object_142F73200
{
    char _unk0x00[0x4D8];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0x3A7];
    unsigned char n880;                 // 0x880
    char _unk0x881[0x7];
    unsigned char n888;                 // 0x888
    char _unk0x889[0x47];
    unsigned char n8D0;                 // 0x8D0
    char _unk0x8D1[0x3C7];
    unsigned char nC98;                 // 0xC98
    char _unk0xC99[0x17];
    unsigned char nCB0;                 // 0xCB0
};
struct Object_142F73200_1
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x5];
    unsigned char n59;                  // 0x59
};
struct Object_142F73200_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7];
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
};
struct Object_142F73200_3
{
    Object_142F73200_3() = default; Object_142F73200_3(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_142F73200_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142F73200_5
{
    long long _unk0x00[2];
};
struct Object_142F73200_8
{
    long long _unk0x00[10];
};
struct Object_142F73200_9
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_142F73200_10
{
    void* _unk0x00[2];
};

int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
int sub_0000000142E8AEA0(void*);   // 0x0000000142E8AEA0
void* sub_0000000142EA2B10(Object_142EA2B10*);   // 0x0000000142EA2B10
void* sub_0000000142F7C770(Object_142F7C770*, Object_142F7C770_1*, void*);   // 0x0000000142F7C770
void* sub_0000000142F8D170(Object_142F8D170*, void*, void*);   // 0x0000000142F8D170
void sub_0000000142FA0AD0(void*, void*);   // 0x0000000142FA0AD0
void sub_0000000142FA2680(Object_142FA2680*, void*);   // 0x0000000142FA2680
void sub_00000001430C0B10(void*, void*, void*, int, int, unsigned char, unsigned char, int, int, void*, void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430C0B10
// iblis: differs structs passed by value are written the way the compiler passes them

// one object in the frame
struct Group_142F73200_25
{
    void* pLocal25;
    Object_142F73200_9 tLocal26;
};

// 0x0000000142F73200
void sub_0000000142F73200(Object_142F73200* pArg1, void* pArg2, Object_142F73200_4* pArg3)
{
    pArg1->n888 = ((Object_142F73200_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n59;
    unsigned char nLocal1 = 131;
    unsigned char nLocal2 = 1;
    Object_142F73200_2 tLocal3;
    tLocal3.f88 = 0.0f;
    tLocal3.f8C = 0.0f;
    __stosb((unsigned char*)(&tLocal3.n90), 0, 8);
    void* pLocal4 = &pArg1->n4D8;
    void* pLocal5 = &tLocal3.n38;
    void* pLocal6 = sub_0000000142C86A90(pLocal5, 0);
    int nLocal7 = sub_0000000141023070(sub_0000000141023070(1, 4), 8);
    Object_142F73200_3 tLocal8;
    tLocal8.n04 = sub_00000001403A66D0(((Object_142F73200_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n50);
    tLocal8.n08 = sub_00000001403A66D0(((Object_142F73200_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n50);
    void* pLocal9 = (void*)(*(long long*)((char*)&tLocal8 + 4));
    void* pLocal10 = pLocal9;
    void* pLocal11 = pArg3->p10;
    Object_142F73200_5 tLocal12;
    tLocal12 = *(Object_142F73200_5*)(&tLocal3.f88);
    sub_00000001430C0B10(pLocal4, pLocal11, pLocal10, nLocal7, 4, 9, nLocal1, 1, 4, &pArg1->n880, (void*)"Spot Light Shadow Map Array", pLocal6, &tLocal12, 1, 0);
    tLocal3.f98 = 0.0f;
    tLocal3.f9C = 0.0f;
    __stosb((unsigned char*)(&tLocal3.nA0), 0, 8);
    void* pLocal13 = &pArg1->n8D0;
    void* pLocal14 = &tLocal3.n60;
    void* pLocal15 = sub_0000000142C86A90(pLocal14, 0);
    int nLocal16 = sub_0000000141023070(4, 16);
    tLocal8.n0C = sub_00000001403A66D0(((Object_142F73200_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n50);
    tLocal8.n10 = sub_00000001403A66D0(((Object_142F73200_1*)sub_00000001410249B0((Object_1410249B0*)pArg2))->n50);
    void* pLocal17 = (void*)(*(long long*)((char*)&tLocal8 + 12));
    void* pLocal18 = pLocal17;
    void* pLocal19 = pArg3->p10;
    Object_142F73200_5 tLocal20;
    tLocal20 = *(Object_142F73200_5*)(&tLocal3.f98);
    sub_00000001430C0B10(pLocal13, pLocal19, pLocal18, nLocal16, 4, 12, nLocal1, 1, 4, &pArg1->n880, (void*)"Spot Light Shadow Map Array Cache", pLocal15, &tLocal20, 1, 0);
    int nLocal21 = 0;
    for (; nLocal21 < 4; ++nLocal21)
    {
        Object_142F73200_8 tLocal22;
        sub_0000000142EA2B10((Object_142EA2B10*)(&tLocal22));
        void* pLocal23 = &pArg1->nC98;
        int nLocal24 = sub_0000000142E8AEA0(&tLocal22);
        sub_0000000142FA2680((Object_142FA2680*)pLocal23, &nLocal24);
        Group_142F73200_25 tGroup25;
        tGroup25.pLocal25 = &pArg1->nCB0;
        tGroup25.tLocal26.n00 = nLocal21;
        void* pLocal27 = &pArg1->nC98;
        Object_142F73200_10 tLocal28;
        sub_0000000142FA0AD0(pLocal27, &tLocal28);
        tLocal8.n00 = sub_0000000142E8AEA0(&tLocal22);
        sub_0000000142F8D170((Object_142F8D170*)tGroup25.pLocal25, &tLocal3.n18, sub_0000000142F7C770((Object_142F7C770*)(&tLocal3), (Object_142F7C770_1*)(&tLocal8), &tGroup25.tLocal26));
    }
}
