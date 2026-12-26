// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBABE0;
struct Object_142EBABE0_1;
struct Object_142EBABE0_2;
struct Object_142EBABE0_2;
struct Object_142EBABE0_4;
struct Object_142EBABE0_5;
struct Object_142EBABE0_6;
struct Object_142EBABE0_2;
struct Object_142EBABE0_8;
struct Object_142EBABE0_2;
struct Object_142EBABE0_10;
struct Object_142EBABE0_2;
struct Object_142EBABE0_12;
struct Object_142EBABE0_2;
struct Object_142EBABE0_14;
struct Object_142EBABE0_2;
struct Object_142EBABE0_16;
struct Object_142EBABE0_2;
struct Object_142EBABE0_18;
struct Object_142EBABE0_2;
struct Object_142EBABE0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_142EBABE0_2
{
    int _unk0x00[3];
};
struct Object_142EBABE0_5
{
    int _unk0x00[3];
};
struct Object_142EBABE0_4
{
    Object_142EBABE0_5 a00[8];
};
struct Object_142EBABE0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_14
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_16
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142EBABE0_18
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

Object_142EBABE0_2 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void sub_0000000142EBD5D0(void*, Object_142EBABE0_2, void*);   // 0x0000000142EBD5D0
// iblis: differs a struct is passed by value

// 0x0000000142EBABE0
void sub_0000000142EBABE0(void* pArg1, Object_142EBABE0_1* pArg2, void* pArg3)
{
    Object_142EBABE0 tLocal1;
    tLocal1.f00 = pArg2->f00;
    tLocal1.f04 = pArg2->f04;
    tLocal1.f08 = pArg2->f08;
    Object_142EBABE0_2 tLocal2;
    tLocal2 = *(Object_142EBABE0_2*)(&tLocal1);
    Object_142EBABE0_4 tLocal3;
    *(Object_142EBABE0_2*)(&tLocal3.a00[0]) = sub_00000001413D58D0(pArg1, &tLocal2);
    Object_142EBABE0_6 tLocal4;
    tLocal4.f00 = pArg2->f00;
    tLocal4.f04 = pArg2->f10;
    tLocal4.f08 = pArg2->f08;
    Object_142EBABE0_2 tLocal5;
    tLocal5 = *(Object_142EBABE0_2*)(&tLocal4);
    *(Object_142EBABE0_2*)(&tLocal3.a00[1]) = sub_00000001413D58D0(pArg1, &tLocal5);
    Object_142EBABE0_8 tLocal6;
    tLocal6.f00 = pArg2->f0C;
    tLocal6.f04 = pArg2->f10;
    tLocal6.f08 = pArg2->f08;
    Object_142EBABE0_2 tLocal7;
    tLocal7 = *(Object_142EBABE0_2*)(&tLocal6);
    *(Object_142EBABE0_2*)(&tLocal3.a00[2]) = sub_00000001413D58D0(pArg1, &tLocal7);
    Object_142EBABE0_10 tLocal8;
    tLocal8.f00 = pArg2->f0C;
    tLocal8.f04 = pArg2->f04;
    tLocal8.f08 = pArg2->f08;
    Object_142EBABE0_2 tLocal9;
    tLocal9 = *(Object_142EBABE0_2*)(&tLocal8);
    *(Object_142EBABE0_2*)(&tLocal3.a00[3]) = sub_00000001413D58D0(pArg1, &tLocal9);
    Object_142EBABE0_12 tLocal10;
    tLocal10.f00 = pArg2->f00;
    tLocal10.f04 = pArg2->f04;
    tLocal10.f08 = pArg2->f14;
    Object_142EBABE0_2 tLocal11;
    tLocal11 = *(Object_142EBABE0_2*)(&tLocal10);
    *(Object_142EBABE0_2*)(&tLocal3.a00[4]) = sub_00000001413D58D0(pArg1, &tLocal11);
    Object_142EBABE0_14 tLocal12;
    tLocal12.f00 = pArg2->f00;
    tLocal12.f04 = pArg2->f10;
    tLocal12.f08 = pArg2->f14;
    Object_142EBABE0_2 tLocal13;
    tLocal13 = *(Object_142EBABE0_2*)(&tLocal12);
    *(Object_142EBABE0_2*)(&tLocal3.a00[5]) = sub_00000001413D58D0(pArg1, &tLocal13);
    Object_142EBABE0_16 tLocal14;
    tLocal14.f00 = pArg2->f0C;
    tLocal14.f04 = pArg2->f10;
    tLocal14.f08 = pArg2->f14;
    Object_142EBABE0_2 tLocal15;
    tLocal15 = *(Object_142EBABE0_2*)(&tLocal14);
    *(Object_142EBABE0_2*)(&tLocal3.a00[6]) = sub_00000001413D58D0(pArg1, &tLocal15);
    Object_142EBABE0_18 tLocal16;
    tLocal16.f00 = pArg2->f0C;
    tLocal16.f04 = pArg2->f04;
    tLocal16.f08 = pArg2->f14;
    Object_142EBABE0_2 tLocal17;
    tLocal17 = *(Object_142EBABE0_2*)(&tLocal16);
    *(Object_142EBABE0_2*)(&tLocal3.a00[7]) = sub_00000001413D58D0(pArg1, &tLocal17);
    sub_0000000142EBD5D0(&tLocal3, *(Object_142EBABE0_2*)(&pArg2->n18), pArg3);
}
