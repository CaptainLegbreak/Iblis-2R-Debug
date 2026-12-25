// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1403673C0;
struct Object_140680A10;
struct Object_1413AF0D0;
struct Object_141420670_1;
struct Object_141149B60;
struct Object_141149B60_1;
struct Object_141149B60_2;
struct Object_141149B60_1;
struct Object_141149B60_4;
struct Object_141149B60_5;
struct Object_141149B60_4;
struct Object_141149B60_7;
struct Object_141149B60_8;
struct Object_141149B60_9;
struct Object_141149B60_10;
struct Object_141149B60_11;
struct Object_141149B60_12;
struct Object_141149B60_13;
struct Object_141149B60_14;
struct Object_141149B60_13;
struct Object_141149B60_13;
struct Object_141149B60
{
    void* _unk0x00[2];
};
struct Object_141149B60_1
{
    int _unk0x00[3];
};
struct Object_141149B60_2
{
    void* _unk0x00[2];
};
struct Object_141149B60_4
{
    long long _unk0x00[2];
};
struct Object_141149B60_5
{
    void* _unk0x00[2];
};
struct Object_141149B60_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141149B60_8
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_141149B60_9
{
    unsigned char n00;                  // 0x00
};
struct Object_141149B60_10
{
    int n00;                            // 0x00
};
struct Object_141149B60_11
{
    void* _unk0x00[4];
};
struct Object_141149B60_12
{
    unsigned char n00;                  // 0x00
};
struct Object_141149B60_13
{
    void* _unk0x00[4];
};
struct Object_141149B60_14
{
    long long _unk0x00[4];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void sub_00000001403673C0(Object_1403673C0*);   // 0x00000001403673C0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_000000014122D580(void*, void*);   // 0x000000014122D580
void* sub_000000014128D7F0(void*, int);   // 0x000000014128D7F0
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void* sub_000000014128DCC0(void*, int);   // 0x000000014128DCC0
void* sub_000000014129DD20(void*, void*, unsigned char);   // 0x000000014129DD20
void* sub_000000014129FC00(void*, void*, void*, void*);   // 0x000000014129FC00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
bool sub_00000001413AF0D0(Object_1413AF0D0*);   // 0x00000001413AF0D0
__m128 sub_00000001413D59D0(void*);   // 0x00000001413D59D0
void* sub_0000000141420420(void*);   // 0x0000000141420420
float sub_0000000141420550(void*);   // 0x0000000141420550
void* sub_00000001414205F0(void*, float);   // 0x00000001414205F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141420670(Object_141420670_1*, void*, void*, unsigned char);   // 0x0000000141420670
void sub_00000001414DB120(void*, void*, void*);   // 0x00000001414DB120
void sub_0000000141545D10(void*);   // 0x0000000141545D10
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D9F710();   // 0x0000000142D9F710

// 0x0000000141149B60
void sub_0000000141149B60(void* pArg1, Object_141149B60_10* pArg2, void* pArg3)
{
    sub_00000001413AF0D0((Object_1413AF0D0*)sub_0000000142D9F710());
    Object_141149B60 tLocal1;
    sub_000000014113DD30(pArg1, &tLocal1, pArg2, 1, 0);
    void* pLocal2 = sub_00000001406806C0(sub_000000014067B010(&tLocal1));
    void* pLocal3 = sub_0000000141420420(pArg2);
    Object_141149B60_2 tLocal4;
    Object_141149B60_1 tLocal5;
    tLocal5 = *(Object_141149B60_1*)sub_0000000141420670((Object_141420670_1*)(&tLocal4), pLocal3, pArg2, 0);
    Object_141149B60_4 tLocal7;
    Object_141149B60_5 tLocal6;
    tLocal7 = *(Object_141149B60_4*)sub_00000001414205F0(&tLocal6, sub_0000000141420550(pArg2));
    void* pLocal8 = pLocal2;
    Object_141149B60_7* pLocal9 = (Object_141149B60_7*)sub_0000000140689B60(pLocal8);
    void* pLocal10 = sub_000000014068AEE0(pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_141149B60_7*)(&pLocal9->n04))
    {
        int nLocal11 = pLocal9->n00;
        void* pLocal12 = sub_000000014128D860(pArg3, nLocal11);
        if (pLocal12)
        {
            void* pLocal13 = pLocal12;
            __m128 nLocal14 = sub_00000001413D59D0(&tLocal7);
            __m128 nLocal15 = sub_000000014046D2F0(&tLocal5);
            __m128 nLocal16 = nLocal14;
            __m128 nLocal17 = nLocal15;
            sub_00000001414DB120(pLocal13, &nLocal17, &nLocal16);
        }
        Object_141149B60_8* pLocal18 = (Object_141149B60_8*)sub_000000014128D7F0(pArg3, nLocal11);
        if (pLocal18)
        {
            sub_0000000141545D10(sub_00000001413844A0(&pLocal18->nB8));
        }
    }
    int nLocal19 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal1));
    Object_141149B60_9* pLocal20 = (Object_141149B60_9*)sub_000000014128DCC0(pArg3, nLocal19);
    if (pLocal20)
    {
        pLocal20->n00 = 1;
    }
    if (!pArg2->n00)
    {
        sub_00000001403673C0((Object_1403673C0*)sub_0000000142B78350());
    }
    Object_141149B60_12 tLocal23 = {};
    Object_141149B60_11 tLocal22;
    void* pLocal21 = sub_000000014129DD20(pArg3, &tLocal22, tLocal23.n00);
    Object_141149B60_14 tLocal24;
    Object_141149B60_13 tLocal25;
    tLocal25 = *(Object_141149B60_13*)sub_000000014129FC00(&tLocal24, &pArg3, &pArg2, &tLocal5);
    Object_141149B60_13 tLocal26;
    tLocal26 = tLocal25;
    sub_000000014122D580(pLocal21, &tLocal26);
    ((SharedRef_140679190*)(&tLocal1))->SharedRef_140679190::~SharedRef_140679190();
}
