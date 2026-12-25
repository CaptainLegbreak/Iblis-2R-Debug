// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141025160_1;
struct Object_142CC1790;
struct Object_142CC1790_2;
struct Object_142E81080;
struct Object_142EF51D0_1;
struct Object_142EF5D50_1;
struct Object_1430BE9D0;
struct Object_14312E6F0;
struct Object_14312E6F0_1;
struct Object_14312E6F0_2;
struct Object_14312E6F0_3;
struct Object_14312E6F0_4;
struct Object_14312E6F0_5;
struct Object_14312E6F0_6;
struct Object_14312E6F0_6;
struct Object_14312E6F0_8;
struct Object_14312E6F0_9;
struct Object_14312E6F0_10;
struct Object_14312E6F0_11;
struct Object_14312E6F0_12;
struct Object_14312E6F0_13;
struct Object_14312E6F0_14;
struct Object_14312E6F0_15;
struct Object_14312E6F0
{
    void* p00;                          // 0x00
};
struct Object_14312E6F0_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3A7];
    void* p408;                         // 0x408
    char _unk0x410[0x8];
    void* p418;                         // 0x418
};
struct Object_14312E6F0_2
{
    Object_14312E6F0_1* p00;            // 0x00
};
struct Object_14312E6F0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
};
struct Object_14312E6F0_4
{
    void* p00;                          // 0x00
};
struct Object_14312E6F0_5
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_6
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_8
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_9
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_10
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_11
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_12
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_13
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_14
{
    void* _unk0x00[2];
};
struct Object_14312E6F0_15
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_142CC1790_2*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF51D0(Object_142EF51D0_1*, void*, void*);   // 0x0000000142EF51D0
void sub_0000000142EF5D50(Object_142EF5D50_1*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(Object_1430BE9D0*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// one object in the frame
struct Group_14312E6F0_5
{
    Object_14312E6F0_3 tLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
};

// 0x000000014312E6F0
void* sub_000000014312E6F0(Object_14312E6F0_2* pArg1, Object_14312E6F0* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->p00;
    void* pLocal2 = pArg1->p00->p38;
    sub_00000001430C1AF0(pLocal2, pArg2, 1);
    void* pLocal3 = pArg1->p00->p40;
    sub_00000001430C1AF0(pLocal3, pArg2, 1);
    void* pLocal4 = &pArg1->p00->n60;
    sub_00000001430C1AF0(pLocal4, pArg2, 9);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal1, pArg1->p00->p408, 5, 10);
    Group_14312E6F0_5 tGroup5;

    tGroup5.tLocal5.n10 = 0;
    tGroup5.nLocal6 = 0;
    tGroup5.nLocal7 = 0;
    tGroup5.nLocal8 = 0;
    sub_0000000142EF51D0((Object_142EF51D0_1*)pLocal1, pArg1->p00->p418, &tGroup5.tLocal5.n10);
    Object_14312E6F0_5 tLocal10;
    void* pLocal9 = sub_0000000141023EC0(pArg3, &tLocal10, ((Object_14312E6F0_4*)sub_0000000142CC6010(&pArg1->p00->n60))->p00);
    tGroup5.tLocal5.f00 = 0.0f;
    tGroup5.tLocal5.f04 = 0.0f;
    tGroup5.tLocal5.f08 = 0.0f;
    tGroup5.tLocal5.f0C = 1.0f;
    Object_14312E6F0_6 tLocal11;
    tLocal11 = *(Object_14312E6F0_6*)(&tGroup5.tLocal5);
    Object_14312E6F0_8 tLocal13;
    void* pLocal12 = sub_0000000142CC1790((Object_142CC1790*)pLocal9, (Object_142CC1790*)(&tLocal13), (Object_142CC1790_2*)(&tLocal11));
    Object_14312E6F0_9 tLocal14;
    sub_0000000141025160((Object_141025160_1*)pLocal12, &tLocal14);
    Object_14312E6F0_10 tLocal16;
    void* pLocal15 = sub_0000000142E81080((Object_142E81080*)pArg3, &tLocal16, ((Object_14312E6F0_4*)sub_0000000142CC6010(pArg1->p00->p50))->p00);
    Object_14312E6F0_11 tLocal18;
    void* pLocal17 = sub_0000000142F9FE40(pLocal15, &tLocal18);
    Object_14312E6F0_12 tLocal19;
    sub_0000000142E81520(pLocal17, &tLocal19);
    Object_14312E6F0_13 tLocal21;
    void* pLocal20 = sub_00000001430BE9D0((Object_1430BE9D0*)pArg3, &tLocal21, ((Object_14312E6F0_4*)sub_0000000142CC6010(pArg1->p00->p50))->p00);
    Object_14312E6F0_14 tLocal23;
    void* pLocal22 = sub_00000001430BE920(pLocal20, &tLocal23);
    Object_14312E6F0_15 tLocal24;
    return sub_00000001430BEAB0(pLocal22, &tLocal24);
}
