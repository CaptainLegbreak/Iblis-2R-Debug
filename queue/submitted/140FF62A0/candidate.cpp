// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE4CD0;
struct Object_140FE9FD0;
struct Object_140FEA180;
struct Object_140FF62A0;
struct Object_140FF62A0_1;
struct Object_140FF62A0_2;
struct Object_140FF62A0_3;
struct Object_140FF62A0_4;
struct Object_140FF62A0_5;
struct Object_140FF62A0_6;
struct Object_140FF62A0_7;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0;
struct Object_140FF62A0_15;
struct Object_140FF62A0;
struct Object_140FF62A0_17;
struct Object_140FF62A0;
struct Object_140FF62A0_19;
struct Object_140FF62A0
{
    Object_140FF62A0() = default;
    Object_140FF62A0(int, int, int);
    void* _unk0x00[2];
};
struct Object_140FF62A0_1
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_140FF62A0_3
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_4
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_5
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF62A0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140FF62A0_15
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_17
{
    void* _unk0x00[2];
};
struct Object_140FF62A0_19
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

struct Class_140FF6F80
{
    Object_140FF62A0 sub_0000000140FF6F80();   // 0x0000000140FF6F80
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void sub_0000000140FE2C00(void*, Object_140FF62A0, Object_140FF62A0);   // 0x0000000140FE2C00
// iblis: differs a struct is passed by value
void* sub_0000000140FE4980(void*, void*);   // 0x0000000140FE4980
Object_140FF62A0 sub_0000000140FE4CD0(void*, void*, Object_140FE4CD0*);   // 0x0000000140FE4CD0
// iblis: differs it hands back a struct
bool sub_0000000140FE9790(void*, void*);   // 0x0000000140FE9790
bool sub_0000000140FE99C0(void*, void*);   // 0x0000000140FE99C0
void* sub_0000000140FE9FD0(Object_140FE9FD0*);   // 0x0000000140FE9FD0
void* sub_0000000140FEA180(Object_140FEA180*);   // 0x0000000140FEA180
void* sub_0000000140FF5D70(void*, void*);   // 0x0000000140FF5D70
void* sub_0000000140FFA760(void*);   // 0x0000000140FFA760
void* sub_0000000140FFC570(void*, void*, Object_140FF62A0);   // 0x0000000140FFC570
// iblis: differs a struct is passed by value

// 0x0000000140FF62A0
void sub_0000000140FF62A0(Object_140FF62A0_19* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140FE9790(pArg2, pArg3))
    {
        return;
    }
    Object_140FF62A0_1 tLocal1;
    sub_0000000140FFC570(pArg1, &tLocal1, *(Object_140FF62A0*)pArg3);
    Object_140FF62A0_2 tLocal2;
    sub_0000000140FFC570(pArg1, &tLocal2, *(Object_140FF62A0*)pArg2);
    void* pLocal3;
    Object_140FF62A0_5 tLocal7;
    void* pLocal6;
    Object_140FF62A0_4 tLocal5;
    Object_140FF62A0_3 tLocal4;
    for (; (pLocal3 = sub_0000000140FF5D70(pArg1, &tLocal4), sub_0000000140FC9E00(&tLocal5, &tLocal1), sub_0000000140FE99C0(&tLocal5, pLocal3)) && (pLocal6 = pArg3, sub_0000000140FC9E00(&tLocal7, &tLocal2), sub_0000000140FE99C0(&tLocal7, pLocal6)); sub_0000000140FEA180((Object_140FEA180*)(&tLocal1)), sub_0000000140FEA180((Object_140FEA180*)(&tLocal2)))
    {
        Object_140FF62A0_6* pLocal8 = (Object_140FF62A0_6*)sub_0000000140335550((void*)1, (void*)((long long)sub_0000000140FFA760(pArg1) + (long long)tLocal2.p08));
        pLocal8->n00 = ((Object_140FF62A0_7*)sub_0000000140381E10(sub_0000000140FE9FD0((Object_140FE9FD0*)(&tLocal1))))->n00;
    }
    Object_140FF62A0 tLocal9;
    tLocal9 = *(Object_140FF62A0*)(&tLocal2);
    Object_140FF62A0 tLocal10;
    tLocal10 = ((Class_140FF6F80*)pArg1)->sub_0000000140FF6F80();
    Object_140FF62A0 tLocal11;
    tLocal11 = tLocal10;
    Object_140FF62A0 tLocal12;
    tLocal12 = *(Object_140FF62A0*)(&tLocal1);
    Object_140FF62A0 tLocal13;
    tLocal13 = tLocal9;
    Object_140FF62A0 tLocal14;
    tLocal14 = tLocal11;
    Object_140FF62A0 tLocal15;
    tLocal15 = tLocal12;
    *(Object_140FF62A0*)(&tLocal2) = sub_0000000140FE4CD0(&tLocal15, &tLocal14, (Object_140FE4CD0*)(&tLocal13));
    Object_140FF62A0_15 tLocal16;
    Object_140FF62A0 tLocal17;
    tLocal17 = *(Object_140FF62A0*)sub_0000000140FF5D70(pArg1, &tLocal16);
    void* pLocal18 = pArg3;
    Object_140FF62A0_17 tLocal20;
    void* pLocal19 = sub_0000000140FC9E00(&tLocal20, &tLocal2);
    Object_140FF62A0 tLocal21;
    tLocal21 = *(Object_140FF62A0*)sub_0000000140FE4980(pLocal19, pLocal18);
    sub_0000000140FE2C00(pArg1, tLocal21, tLocal17);
    pArg1->p08 = tLocal2.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
