// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_143604C10;
struct Object_143604C10_1;
struct Object_14360BFB0;
struct Object_14360CAB0;
struct Object_1436110B0;
struct Object_143604E90;
struct Object_143604E90_1;
struct Object_143604E90_2;
struct Object_143604E90_3;
struct Object_143604E90_4;
struct Object_143604E90_5;
struct Object_143604E90_6;
struct Object_143604E90_7;
struct Object_143604E90_8;
struct Object_143604E90_9;
struct Object_143604E90_10;
struct Object_143604E90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    Object_143604E90_2* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct alignas(8) Object_143604E90_1
{
    long long _unk0x00[11];
};
struct Object_143604E90_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143604E90_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_143604E90_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143604E90_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143604E90_6
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    void* p48;                          // 0x48
    char _unk0x50[0xC];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x2B];
    void* p88;                          // 0x88
};
struct Object_143604E90_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143604E90_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143604E90_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143604E90_10
{
    void* p00;                          // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void sub_0000000143604C10(Object_143604C10*, Object_143604C10_1*, int, E8);   // 0x0000000143604C10
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
void* sub_000000014360BFB0(Object_14360BFB0*, void*);   // 0x000000014360BFB0
void sub_000000014360CAB0(Object_14360CAB0*);   // 0x000000014360CAB0
void sub_000000014360F350(void*, void*);   // 0x000000014360F350
void* sub_0000000143611040(void*);   // 0x0000000143611040
void* sub_0000000143611060(void*);   // 0x0000000143611060
void* sub_00000001436110B0(Object_1436110B0*);   // 0x00000001436110B0
void* sub_00000001436110E0(void*);   // 0x00000001436110E0
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860
void sub_00000001437ADDD0(void**);   // 0x00000001437ADDD0

// 0x0000000143604E90
void sub_0000000143604E90(Object_143604E90* pArg1, Object_143604E90_3* pArg2, int nArg3, unsigned char nArg4)
{
    Object_143604E90_1 tLocal1;
    sub_000000014360BFB0((Object_14360BFB0*)(&tLocal1), pArg1->p00);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->p30->n10);
    sub_00000001437AC830(&pArg1->n38);
    void* pLocal3 = &pArg2->n38;
    Object_143604E90_4* pLocal4 = (Object_143604E90_4*)sub_0000000143611040(pLocal3);
    void* pLocal5 = sub_00000001436110B0((Object_1436110B0*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143604E90_4*)(&pLocal4->n08))
    {
        void* pLocal6 = pLocal4->p00;
        void* pLocal7 = &pArg1->n48;
        Object_143604E90_5* pLocal8 = (Object_143604E90_5*)sub_000000014360A880(pLocal7, &pLocal6);
        Object_143604E90_6* pLocal9 = pLocal8 ? (Object_143604E90_6*)pLocal8->p08 : 0;
        if (pLocal9 && pLocal9->p18 && (!pLocal9->p48 || pLocal9->p48 == pArg2) && (!pLocal9->p88 || pLocal9->p88 == pArg2) && pLocal9->n5C)
        {
            sub_000000014360F350(&tLocal1, pLocal9);
        }
    }
    sub_0000000143604C10((Object_143604C10*)pArg1, (Object_143604C10_1*)pArg2, nArg3, (E8)nArg4);
    sub_00000001437AC860(&pArg1->n38);
    ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_00000001437ADDD0((void**)(&pArg1->p30->n18));
    void* pLocal10 = &tLocal1;
    Object_143604E90_7* pLocal11 = (Object_143604E90_7*)sub_0000000143611060(pLocal10);
    void* pLocal12 = sub_00000001436110E0(pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_143604E90_7*)(&pLocal11->n08))
    {
        Object_143604E90_10* pLocal13 = (Object_143604E90_10*)pLocal11;
        void* pLocal14 = 0;
        void* pLocal15 = 0;
        void* pLocal16;
        sub_00000001414C0020(&pLocal16, &pArg1->n38);
        void* pLocal17 = &pArg1->n48;
        Object_143604E90_8* pLocal18 = (Object_143604E90_8*)sub_000000014360A880(pLocal17, pLocal13);
        Object_143604E90_9* pLocal19 = pLocal18 ? (Object_143604E90_9*)pLocal18->p08 : 0;
        if (!pLocal19)
        {
            sub_00000001414C3940(&pLocal16);
            continue;
        }
        pLocal14 = pLocal19->p18;
        pLocal15 = pLocal19->p20;
        sub_00000001414C3940(&pLocal16);
        if (pLocal14)
        {
            ((void (*)(void*, void*, void*))pLocal14)(pLocal15, pArg1->p08, pLocal13->p00);
        }
    }
    sub_000000014360CAB0((Object_14360CAB0*)(&tLocal1));
}
