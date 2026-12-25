// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C1BC0;
struct Object_1415C1BC0_1;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0_2;
struct Object_1415C57C0;
struct Object_1415C57C0_4;
struct Object_1415C57C0_5;
struct Object_1415C57C0_6;
struct Object_1415C57C0_7;
struct Object_1415C57C0_8;
struct Object_1415C57C0;
struct Object_1415C57C0_10;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0_17;
struct Object_1415C57C0_18;
struct Object_1415C57C0;
struct Object_1415C57C0_20;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0;
struct Object_1415C57C0_24;
struct Object_1415C57C0
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_2
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_1415C57C0_5
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_6
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_7
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_8
{
    long long _unk0x00[93];
};
struct Object_1415C57C0_10
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_17
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_18
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_20
{
    void* _unk0x00[2];
};
struct Object_1415C57C0_24
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415A5410(void*);   // 0x00000001415A5410
void* sub_00000001415BF540(void*, void*);   // 0x00000001415BF540
void sub_00000001415BF8B0(void*, void*, void*);   // 0x00000001415BF8B0
void* sub_00000001415C06F0(void*, void*);   // 0x00000001415C06F0
void* sub_00000001415C0B50(void*);   // 0x00000001415C0B50
void* sub_00000001415C0BD0(void*, void*, void*, void*);   // 0x00000001415C0BD0
void* sub_00000001415C1BC0(Object_1415C1BC0*, Object_1415C1BC0_1*);   // 0x00000001415C1BC0
bool sub_00000001415C2D60(void*, void*);   // 0x00000001415C2D60
bool sub_00000001415C2EA0(void*, void*);   // 0x00000001415C2EA0
void* sub_00000001415C33A0(void*);   // 0x00000001415C33A0
void* sub_00000001415C3600(void*);   // 0x00000001415C3600
void* sub_00000001415C52C0(void*, void*);   // 0x00000001415C52C0
void* sub_00000001415C76C0(void*, void*);   // 0x00000001415C76C0
void sub_00000001415CB740(void*, void*, void*);   // 0x00000001415CB740

// 0x00000001415C57C0
void sub_00000001415C57C0(Object_1415C57C0_24* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001415C2D60(pArg2, pArg3))
    {
        return;
    }
    Object_1415C57C0 tLocal1;
    tLocal1 = *(Object_1415C57C0*)pArg3;
    Object_1415C57C0_2 tLocal2;
    sub_00000001415CB740(pArg1, &tLocal2, &tLocal1);
    Object_1415C57C0 tLocal3;
    tLocal3 = *(Object_1415C57C0*)pArg2;
    Object_1415C57C0_4 tLocal4;
    sub_00000001415CB740(pArg1, &tLocal4, &tLocal3);
    Object_1415C57C0_6 tLocal7;
    Object_1415C57C0_5 tLocal6;
    Object_1415C57C0_7 tLocal9;
    void* pLocal5;
    void* pLocal8;
    for (; (pLocal5 = sub_00000001415C52C0(pArg1, &tLocal6), sub_00000001415BF540(&tLocal7, &tLocal2), sub_00000001415C2EA0(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_00000001415BF540(&tLocal9, &tLocal4), sub_00000001415C2EA0(&tLocal9, pLocal8)); sub_00000001415C3600(&tLocal2), sub_00000001415C3600(&tLocal4))
    {
        void* pLocal10 = sub_0000000140335550((void*)744, (Object_1415C57C0_8*)sub_00000001415A5410(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_00000001415C0B50(sub_00000001415C33A0(&tLocal2));
        sub_00000001415C1BC0((Object_1415C1BC0*)pLocal10, (Object_1415C1BC0_1*)pLocal11);
    }
    Object_1415C57C0 tLocal12;
    tLocal12 = *(Object_1415C57C0*)(&tLocal4);
    Object_1415C57C0 tLocal14;
    Object_1415C57C0_10 tLocal13;
    tLocal14 = *(Object_1415C57C0*)sub_00000001415C76C0(pArg1, &tLocal13);
    Object_1415C57C0 tLocal15;
    tLocal15 = tLocal14;
    Object_1415C57C0 tLocal16;
    tLocal16 = *(Object_1415C57C0*)(&tLocal2);
    Object_1415C57C0 tLocal17;
    tLocal17 = tLocal12;
    Object_1415C57C0 tLocal18;
    tLocal18 = tLocal15;
    Object_1415C57C0 tLocal19;
    tLocal19 = tLocal16;
    Object_1415C57C0_17 tLocal20;
    *(Object_1415C57C0*)(&tLocal4) = *(Object_1415C57C0*)sub_00000001415C0BD0(&tLocal20, &tLocal19, &tLocal18, &tLocal17);
    Object_1415C57C0 tLocal22;
    Object_1415C57C0_18 tLocal21;
    tLocal22 = *(Object_1415C57C0*)sub_00000001415C52C0(pArg1, &tLocal21);
    void* pLocal23 = pArg3;
    Object_1415C57C0_20 tLocal25;
    void* pLocal24 = sub_00000001415BF540(&tLocal25, &tLocal4);
    Object_1415C57C0 tLocal26;
    tLocal26 = *(Object_1415C57C0*)sub_00000001415C06F0(pLocal24, pLocal23);
    Object_1415C57C0 tLocal27;
    tLocal27 = tLocal22;
    Object_1415C57C0 tLocal28;
    tLocal28 = tLocal26;
    sub_00000001415BF8B0(pArg1, &tLocal28, &tLocal27);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
