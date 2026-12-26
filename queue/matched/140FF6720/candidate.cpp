// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FE4D90;
struct Object_140FE9FD0;
struct Object_140FEA500;
struct Object_140FF6720;
struct Object_140FF6720_1;
struct Object_140FF6720_2;
struct Object_140FF6720_3;
struct Object_140FF6720_4;
struct Object_140FF6720_5;
struct Object_140FF6720_6;
struct Object_140FF6720_7;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720_10;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720_17;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720;
struct Object_140FF6720_21;
struct Object_140FF6720
{
    Object_140FF6720() = default;
    Object_140FF6720(int, int, int);
    void* _unk0x00[2];
};
struct Object_140FF6720_1
{
    void* _unk0x00[2];
};
struct Object_140FF6720_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_140FF6720_3
{
    void* _unk0x00[2];
};
struct Object_140FF6720_4
{
    void* _unk0x00[2];
};
struct Object_140FF6720_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140FF6720_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF6720_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF6720_10
{
    void* _unk0x00[2];
};
struct Object_140FF6720_17
{
    void* _unk0x00[2];
};
struct Object_140FF6720_21
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

struct Class_140FF5D40
{
    Object_140FF6720 sub_0000000140FF5D40();   // 0x0000000140FF5D40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void sub_0000000140FE2C00(void*, Object_140FF6720, Object_140FF6720);   // 0x0000000140FE2C00
// iblis: differs a struct is passed by value
Object_140FF6720 sub_0000000140FE4A80(void*, void*);   // 0x0000000140FE4A80
// iblis: differs it hands back a struct
Object_140FF6720 sub_0000000140FE4D90(void*, void*, Object_140FE4D90*);   // 0x0000000140FE4D90
// iblis: differs it hands back a struct
bool sub_0000000140FE9790(void*, void*);   // 0x0000000140FE9790
bool sub_0000000140FE99C0(void*, void*);   // 0x0000000140FE99C0
bool sub_0000000140FE9A10(void*, void*);   // 0x0000000140FE9A10
void* sub_0000000140FE9FD0(Object_140FE9FD0*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA500(Object_140FEA500*);   // 0x0000000140FEA500
void* sub_0000000140FF5A20(void*, void*);   // 0x0000000140FF5A20
void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760
void* sub_0000000140FFC570(void*, void*, Object_140FF6720);   // 0x0000000140FFC570
// iblis: differs a struct is passed by value

// 0x0000000140FF6720
void sub_0000000140FF6720(Object_140FF6720_21* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140FE9790(pArg2, pArg3))
    {
        return;
    }
    Object_140FF6720_1 tLocal1;
    sub_0000000140FFC570(pArg1, &tLocal1, *(Object_140FF6720*)pArg2);
    Object_140FF6720_2 tLocal2;
    sub_0000000140FFC570(pArg1, &tLocal2, *(Object_140FF6720*)pArg3);
    Object_140FF6720_3 tLocal3;
    void* pLocal4;
    Object_140FF6720_4 tLocal5;
    while (sub_0000000140FE9A10(&tLocal1, sub_0000000140FF5A20(pArg1, &tLocal3)) && (pLocal4 = pArg2, sub_0000000140FC9E00(&tLocal5, &tLocal2), sub_0000000140FE99C0(&tLocal5, pLocal4)))
    {
        Object_140FF6720_6* pLocal6 = (Object_140FF6720_6*)sub_0000000140335550((void*)1, (void*)((long long)sub_0000000140FFA760(pArg1) + (long long)((Object_140FF6720_5*)sub_0000000140FEA500((Object_140FEA500*)(&tLocal2)))->p08));
        pLocal6->n00 = ((Object_140FF6720_7*)sub_0000000140381E10(sub_0000000140FE9FD0((Object_140FE9FD0*)sub_0000000140FEA500((Object_140FEA500*)(&tLocal1)))))->n00;
    }
    Object_140FF6720 tLocal7;
    tLocal7 = *(Object_140FF6720*)(&tLocal2);
    Object_140FF6720 tLocal8;
    tLocal8 = *(Object_140FF6720*)(&tLocal1);
    Object_140FF6720 tLocal10;
    Object_140FF6720_10 tLocal9;
    tLocal10 = *(Object_140FF6720*)sub_0000000140FF5A20(pArg1, &tLocal9);
    Object_140FF6720 tLocal11;
    tLocal11 = tLocal10;
    Object_140FF6720 tLocal12;
    tLocal12 = tLocal7;
    Object_140FF6720 tLocal13;
    tLocal13 = tLocal8;
    Object_140FF6720 tLocal14;
    tLocal14 = tLocal11;
    *(Object_140FF6720*)(&tLocal2) = sub_0000000140FE4D90(&tLocal14, &tLocal13, (Object_140FE4D90*)(&tLocal12));
    Object_140FF6720 tLocal15;
    tLocal15 = *(Object_140FF6720*)pArg2;
    Object_140FF6720_17 tLocal16;
    Object_140FF6720 tLocal17;
    tLocal17 = *(Object_140FF6720*)sub_0000000140FC9E00(&tLocal16, &tLocal2);
    Object_140FF6720 tLocal18;
    tLocal18 = tLocal15;
    Object_140FF6720 tLocal19;
    tLocal19 = tLocal17;
    sub_0000000140FE2C00(pArg1, ((Class_140FF5D40*)pArg1)->sub_0000000140FF5D40(), sub_0000000140FE4A80(&tLocal19, &tLocal18));
    pArg1->p00 = tLocal2.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
