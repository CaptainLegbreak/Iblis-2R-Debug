// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140508E30;
struct Object_140736C30;
struct Object_140738320_2;
struct Object_1407385D0;
struct Object_1407385D0_1;
struct Object_1407385D0_3;
struct Object_14073B6D0;
struct Object_14073B7B0;
struct Object_14073B7D0;
struct Object_14073B7F0;
struct Object_14073BA70;
struct Object_140736470;
struct Object_140736470_1;
struct Object_140736470_2;
struct Object_140736470_3;
struct Object_140736470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    double f18;                         // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    char _unk0x3E[0x2];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    void* p70;                          // 0x70
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    double f80;                         // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};
struct Object_140736470_1
{
    long long _unk0x00[1];
};
struct Object_140736470_2
{
    void* p00;                          // 0x00
};
struct Object_140736470_3
{
    void* p00;                          // 0x00
};

extern void* g_0000000145C837C0;   // 0x0000000145C837C0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
unsigned char sub_0000000140536030();   // 0x0000000140536030
bool sub_0000000140536DC0();   // 0x0000000140536DC0
bool sub_000000014057EA10(void const*, void const*);   // 0x000000014057EA10
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
void sub_0000000140736B80(void*);   // 0x0000000140736B80
void sub_0000000140736C30(Object_140736C30*);   // 0x0000000140736C30
void sub_0000000140737910(void*, void*);   // 0x0000000140737910
void sub_0000000140737E10(void*, void*);   // 0x0000000140737E10
void sub_0000000140738320(Object_140738320_2*, void*, void*, void*);   // 0x0000000140738320
bool sub_00000001407385D0(Object_1407385D0_1*, void*, Object_1407385D0*, Object_1407385D0_3*);   // 0x00000001407385D0
void sub_0000000140739800(void*, void*);   // 0x0000000140739800
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073B790(void*);   // 0x000000014073B790
float sub_000000014073B7B0(Object_14073B7B0*);   // 0x000000014073B7B0
float sub_000000014073B7D0(Object_14073B7D0*);   // 0x000000014073B7D0
float sub_000000014073B7F0(Object_14073B7F0*);   // 0x000000014073B7F0
float sub_000000014073BA70(Object_14073BA70*);   // 0x000000014073BA70
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_000000014158F810();   // 0x000000014158F810

// 0x0000000140736470
void sub_0000000140736470(Object_140736470* pArg1, void* pArg2)
{
    if (!sub_0000000140536DC0() || !sub_0000000140536030())
    {
        sub_0000000140736B80(pArg1);
        return;
    }
    void* pLocal1 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    unsigned char nLocal2 = (unsigned char)sub_00000001405349A0(&pArg1->pA0);
    void* pLocal3 = *(void**)&pArg1->f18;
    void* pLocal4 = g_0000000145C837C0;
    unsigned char nLocal5 = (unsigned char)sub_00000001407385D0((Object_1407385D0_1*)pArg1, pArg2, (Object_1407385D0*)(&pLocal3), (Object_1407385D0_3*)(&pLocal4));
    bool nLocal6 = nLocal2 && !nLocal5 && !pArg1->n68;
    bool nLocal7 = 0;
    if (nLocal5 != pArg1->nB0)
    {
        if (nLocal5)
        {
            pArg1->pB8 = pArg2;
        }
        else
        {
            nLocal7 = 1;
            pLocal4 = pArg1->pC0;
        }
        pArg1->nB0 = nLocal5;
    }
    if (nLocal5)
    {
        void* pLocal8 = sub_000000014037A6E0(pArg2, pArg1->pB8);
        nLocal7 = sub_000000014073C1A0((long long)pLocal8) > sub_000000014073B790(pLocal1);
    }
    pArg1->pC0 = pLocal4;
    if (nLocal2)
    {
        if (sub_0000000140508E30((Object_140508E30*)(&pArg1->pA0)) >= sub_000000014073B7B0((Object_14073B7B0*)pLocal1))
        {
            pArg1->p90 = pArg2;
            *(Object_140736470_1*)&pArg1->p88 = *(Object_140736470_1*)&pArg1->pA0;
        }
        void* pLocal9 = sub_000000014037A6E0(pArg2, pArg1->p98);
        void* pLocal10;
        if (sub_000000014073C1A0((long long)pLocal9) > sub_000000014073B7D0((Object_14073B7D0*)pLocal1) || (pLocal10 = sub_000000014037A6E0(pArg2, pArg1->p10), sub_000000014073C1A0((long long)pLocal10) < sub_000000014073B7F0((Object_14073B7F0*)pLocal1)))
        {
            pArg1->p10 = pArg2;
        }
    }
    else
    {
        pArg1->p98 = pArg2;
        *(Object_140736470_1*)&pArg1->p60 = *(Object_140736470_1*)&pArg1->f18;
    }
    if (nLocal7 || nLocal6 || pArg1->n68)
    {
        pArg1->p50 = pArg2;
        pArg1->n30 = 0;
    }
    else
    {
        pArg1->n3C = 1;
        Object_140736470_2 tLocal11 = {};
        pArg1->p40 = tLocal11.p00;
        pArg1->n3D = 0;
        Object_140736470_3 tLocal12 = {};
        pArg1->p48 = tLocal12.p00;
        double fLocal13;
        *(float*)((char*)&fLocal13 + 0) = 0.0f;
        *(float*)((char*)&fLocal13 + 4) = 0.0f;
        pArg1->p28 = *(void**)&fLocal13;
    }
    if (nLocal7)
    {
        sub_0000000140738320((Object_140738320_2*)pArg1, pArg2, pLocal3, pLocal4);
    }
    else
    {
        if (nLocal6)
        {
            sub_0000000140737910(pArg1, pArg2);
        }
        else
        {
            sub_0000000140737E10(pArg1, pArg2);
        }
    }
    if (pArg1->n68)
    {
        void* pLocal14 = sub_000000014037A6E0(pArg2, pArg1->p70);
        float fLocal15 = sub_000000014073C1A0((long long)pLocal14);
        if (fLocal15 >= sub_000000014073BA70((Object_14073BA70*)pLocal1))
        {
            *(Object_140736470_1*)&pArg1->f18 = *(Object_140736470_1*)&pArg1->f80;
            pArg1->n68 = 0;
        }
        else
        {
            float fLocal16 = fLocal15 / sub_000000014073BA70((Object_14073BA70*)pLocal1);
            *(float*)((char*)pArg1 + 24) = sub_000000014068DB60(pArg1->f78, *(float*)((char*)pArg1 + 128), fLocal16);
            *(float*)((char*)pArg1 + 28) = sub_000000014068DB60(pArg1->f7C, *(float*)((char*)pArg1 + 132), fLocal16);
        }
        sub_0000000140736C30((Object_140736C30*)pArg1);
    }
    sub_0000000140739800(&pArg1->n00, &pArg2);
    if (sub_000000014057EA10(pArg1->p50, pArg2))
    {
        *(Object_140736470_1*)&pArg1->p58 = *(Object_140736470_1*)&pArg1->f18;
    }
}
