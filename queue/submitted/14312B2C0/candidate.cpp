// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1790_Arg3;
struct Object_14312B2C0;
struct Object_14312B2C0_1;
struct Object_14312B2C0_10;
struct Object_14312B2C0_2;
struct Object_14312B2C0_3;
struct Object_14312B2C0_4;
struct Object_14312B2C0_5;
struct Object_14312B2C0_6;
struct Object_14312B2C0_7;
struct Object_14312B2C0_8;
struct Object_14312B2C0_9;
struct Object_142CC1790_Arg3
{
    char _unk0x00[0x10];
};
struct Object_14312B2C0_10
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_9
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_8
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_7
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_6
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_5
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_4
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_3
{
    void* _unk0x00[2];
};
struct Object_14312B2C0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14312B2C0_1
{
    void* _unk0x00[2];
};
struct Object_14312B2C0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, Object_142CC1790_Arg3);   // 0x0000000142CC1790
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014312B2C0
void sub_000000014312B2C0(Object_14312B2C0** pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = (*pArg1)->p28;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
    Object_14312B2C0_1 tLocal2;
    void* pLocal3 = sub_0000000141023EC0(pArg3, &tLocal2, *(void**)sub_0000000142CC6010((*pArg1)->p28));
    Object_14312B2C0_2 tLocal4;
    tLocal4.f00 = 0.0f;
    tLocal4.f04 = 0.0f;
    tLocal4.f08 = 0.0f;
    tLocal4.f0C = 0.0f;
    Object_14312B2C0_3 tLocal5;
    void* pLocal6 = sub_0000000142CC1790(pLocal3, &tLocal5, *(Object_142CC1790_Arg3*)(&tLocal4));
    Object_14312B2C0_4 tLocal7;
    sub_0000000141025160(pLocal6, &tLocal7);
    Object_14312B2C0_5 tLocal8;
    void* pLocal9 = sub_0000000142E81080(pArg3, &tLocal8, *(void**)sub_0000000142CC6010((*pArg1)->p30));
    Object_14312B2C0_6 tLocal10;
    void* pLocal11 = sub_0000000142F9FE40(pLocal9, &tLocal10);
    Object_14312B2C0_7 tLocal12;
    sub_0000000142E81520(pLocal11, &tLocal12);
    Object_14312B2C0_8 tLocal13;
    void* pLocal14 = sub_00000001430BE9D0(pArg3, &tLocal13, *(void**)sub_0000000142CC6010((*pArg1)->p30));
    Object_14312B2C0_9 tLocal15;
    void* pLocal16 = sub_00000001430BE920(pLocal14, &tLocal15);
    Object_14312B2C0_10 tLocal17;
    sub_00000001430BEAB0(pLocal16, &tLocal17);
    void* pLocal18 = *pArg2;
    sub_0000000142EF6D80(pLocal18, 0);
}
