// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1790_Arg3;
struct Object_143123070;
struct Object_143123070_1;
struct Object_143123070_10;
struct Object_143123070_2;
struct Object_143123070_3;
struct Object_143123070_4;
struct Object_143123070_5;
struct Object_143123070_6;
struct Object_143123070_7;
struct Object_143123070_8;
struct Object_143123070_9;
struct Object_142CC1790_Arg3
{
    char _unk0x00[0x10];
};
struct Object_143123070_10
{
    void* _unk0x00[2];
};
struct Object_143123070_9
{
    void* _unk0x00[2];
};
struct Object_143123070_8
{
    void* _unk0x00[2];
};
struct Object_143123070_7
{
    void* _unk0x00[2];
};
struct Object_143123070_6
{
    void* _unk0x00[2];
};
struct Object_143123070_5
{
    void* _unk0x00[2];
};
struct Object_143123070_4
{
    void* _unk0x00[2];
};
struct Object_143123070_3
{
    void* _unk0x00[2];
};
struct Object_143123070_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_143123070_1
{
    void* _unk0x00[2];
};
struct Object_143123070
{
    char _unk0x00[0x638];
    void* p638;                             // 0x638
    void* p640;                             // 0x640
    void* p648;                             // 0x648
    void* p650;                             // 0x650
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

// 0x0000000143123070
void sub_0000000143123070(Object_143123070** pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = (*pArg1)->p638;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
    void* pLocal2 = (*pArg1)->p640;
    sub_00000001430C1AF0(pLocal2, pArg2, 1);
    void* pLocal3 = (*pArg1)->p650;
    sub_00000001430C1AF0(pLocal3, pArg2, 9);
    Object_143123070_1 tLocal4;
    void* pLocal5 = sub_0000000141023EC0(pArg3, &tLocal4, *(void**)sub_0000000142CC6010((*pArg1)->p650));
    Object_143123070_2 tLocal6;
    tLocal6.f00 = 0.0f;
    tLocal6.f04 = 0.0f;
    tLocal6.f08 = 0.0f;
    tLocal6.f0C = 1.0f;
    Object_143123070_3 tLocal7;
    void* pLocal8 = sub_0000000142CC1790(pLocal5, &tLocal7, *(Object_142CC1790_Arg3*)(&tLocal6));
    Object_143123070_4 tLocal9;
    sub_0000000141025160(pLocal8, &tLocal9);
    Object_143123070_5 tLocal10;
    void* pLocal11 = sub_0000000142E81080(pArg3, &tLocal10, *(void**)sub_0000000142CC6010((*pArg1)->p648));
    Object_143123070_6 tLocal12;
    void* pLocal13 = sub_0000000142F9FE40(pLocal11, &tLocal12);
    Object_143123070_7 tLocal14;
    sub_0000000142E81520(pLocal13, &tLocal14);
    Object_143123070_8 tLocal15;
    void* pLocal16 = sub_00000001430BE9D0(pArg3, &tLocal15, *(void**)sub_0000000142CC6010((*pArg1)->p648));
    Object_143123070_9 tLocal17;
    void* pLocal18 = sub_00000001430BE920(pLocal16, &tLocal17);
    Object_143123070_10 tLocal19;
    sub_00000001430BEAB0(pLocal18, &tLocal19);
    void* pLocal20 = *pArg2;
    sub_0000000142EF6D80(pLocal20, 0);
}
