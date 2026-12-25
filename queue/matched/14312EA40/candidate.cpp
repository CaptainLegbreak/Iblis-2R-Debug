// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1790_Arg3;
struct Object_14312EA40;
struct Object_14312EA40_1;
struct Object_14312EA40_10;
struct Object_14312EA40_2;
struct Object_14312EA40_3;
struct Object_14312EA40_4;
struct Object_14312EA40_5;
struct Object_14312EA40_6;
struct Object_14312EA40_7;
struct Object_14312EA40_8;
struct Object_14312EA40_9;
struct Object_142CC1790_Arg3
{
    char _unk0x00[0x10];
};
struct Object_14312EA40_10
{
    void* _unk0x00[2];
};
struct Object_14312EA40_9
{
    void* _unk0x00[2];
};
struct Object_14312EA40_8
{
    void* _unk0x00[2];
};
struct Object_14312EA40_7
{
    void* _unk0x00[2];
};
struct Object_14312EA40_6
{
    void* _unk0x00[2];
};
struct Object_14312EA40_5
{
    void* _unk0x00[2];
};
struct Object_14312EA40_4
{
    void* _unk0x00[2];
};
struct Object_14312EA40_3
{
    void* _unk0x00[2];
};
struct Object_14312EA40_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14312EA40_1
{
    void* _unk0x00[2];
};
struct Object_14312EA40
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3A7];
    void* p408;                             // 0x408
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, Object_142CC1790_Arg3);   // 0x0000000142CC1790
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF5D50(void*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014312EA40
void sub_000000014312EA40(Object_14312EA40** pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = (*pArg1)->p38;
    sub_00000001430C1AF0(pLocal2, pArg2, 1);
    void* pLocal3 = &(*pArg1)->n60;
    sub_00000001430C1AF0(pLocal3, pArg2, 1);
    void* pLocal4 = (*pArg1)->p48;
    sub_00000001430C1AF0(pLocal4, pArg2, 9);
    sub_0000000142EF5D50(pLocal1, (*pArg1)->p408, 10, 5);
    Object_14312EA40_1 tLocal5;
    void* pLocal6 = sub_0000000141023EC0(pArg3, &tLocal5, *(void**)sub_0000000142CC6010((*pArg1)->p48));
    Object_14312EA40_2 tLocal7;
    tLocal7.f00 = 0.0f;
    tLocal7.f04 = 0.0f;
    tLocal7.f08 = 0.0f;
    tLocal7.f0C = 1.0f;
    Object_14312EA40_3 tLocal8;
    void* pLocal9 = sub_0000000142CC1790(pLocal6, &tLocal8, *(Object_142CC1790_Arg3*)(&tLocal7));
    Object_14312EA40_4 tLocal10;
    sub_0000000141025160(pLocal9, &tLocal10);
    Object_14312EA40_5 tLocal11;
    void* pLocal12 = sub_0000000142E81080(pArg3, &tLocal11, *(void**)sub_0000000142CC6010((*pArg1)->p50));
    Object_14312EA40_6 tLocal13;
    void* pLocal14 = sub_0000000142F9FE40(pLocal12, &tLocal13);
    Object_14312EA40_7 tLocal15;
    sub_0000000142E81520(pLocal14, &tLocal15);
    Object_14312EA40_8 tLocal16;
    void* pLocal17 = sub_00000001430BE9D0(pArg3, &tLocal16, *(void**)sub_0000000142CC6010((*pArg1)->p50));
    Object_14312EA40_9 tLocal18;
    void* pLocal19 = sub_00000001430BE920(pLocal17, &tLocal18);
    Object_14312EA40_10 tLocal20;
    sub_00000001430BEAB0(pLocal19, &tLocal20);
    void* pLocal21 = *pArg2;
    sub_0000000142EF6D80(pLocal21, 0);
}
