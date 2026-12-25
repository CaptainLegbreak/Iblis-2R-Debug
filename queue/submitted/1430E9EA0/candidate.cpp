// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1790_Arg3;
struct Object_1430E9EA0;
struct Object_1430E9EA0_1;
struct Object_1430E9EA0_2;
struct Object_1430E9EA0_3;
struct Object_142CC1790_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1430E9EA0_3
{
    void* _unk0x00[2];
};
struct Object_1430E9EA0_2
{
    void* _unk0x00[2];
};
struct Object_1430E9EA0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1430E9EA0
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, Object_142CC1790_Arg3);   // 0x0000000142CC1790
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001430E9EA0
void sub_00000001430E9EA0(void** pArg1, void* pArg2, void* pArg3)
{
    Object_1430E9EA0 tLocal1;
    void* pLocal2 = sub_0000000141023EC0(pArg3, &tLocal1, *(void**)sub_0000000142CC6010(*pArg1));
    Object_1430E9EA0_1 tLocal3;
    tLocal3.f00 = 0.0f;
    tLocal3.f04 = 0.0f;
    tLocal3.f08 = 0.0f;
    tLocal3.f0C = 1.0f;
    Object_1430E9EA0_2 tLocal4;
    void* pLocal5 = sub_0000000142CC1790(pLocal2, &tLocal4, *(Object_142CC1790_Arg3*)(&tLocal3));
    Object_1430E9EA0_3 tLocal6;
    sub_0000000141025160(pLocal5, &tLocal6);
    void* pLocal7 = *pArg1;
    sub_00000001430C1AF0(pLocal7, pArg2, 9);
}
