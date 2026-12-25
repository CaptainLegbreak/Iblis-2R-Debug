// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E8980;
struct Object_1409E8A10;
struct Object_1410AF0F0_Arg5;
struct Object_1410AF0F0_Arg6;
struct Object_1410AF0F0_Arg7;
struct Object_1410AF300;
struct Object_1410AF300_1;
struct Object_1410AF300_2;
struct Object_1410AF300_3;
struct UNIT;
struct Object_1410AF0F0_Arg7
{
    char _unk0x00[0xC];
};
struct Object_1410AF0F0_Arg6
{
    char _unk0x00[0xC];
};
struct Object_1410AF0F0_Arg5
{
    char _unk0x00[0xC];
};
struct Object_1410AF300_3
{
    char _unk0x00[0xC];
};
struct Object_1410AF300_2
{
    void* _unk0x00[2];
};
struct Object_1410AF300_1
{
    char _unk0x00[0xC];
};
struct Object_1410AF300
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_0000000140532D40(void*, void*);   // 0x0000000140532D40
int sub_00000001409E8980(Object_1409E8980*);   // 0x00000001409E8980
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* sub_00000001410AF080(void*, void*, void*);   // 0x00000001410AF080
void sub_00000001410AF0F0(void*, void*, int, int, Object_1410AF0F0_Arg5, Object_1410AF0F0_Arg6, Object_1410AF0F0_Arg7);   // 0x00000001410AF0F0
void* sub_0000000141420420(void*);   // 0x0000000141420420
void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670

// 0x00000001410AF300
void sub_00000001410AF300(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    int* pLocal2;
    int nLocal3 = sub_00000001409E8A10((Object_1409E8A10*)pLocal1, (void**)(&pLocal2));
    int nLocal4 = sub_00000001409E8980((Object_1409E8980*)pLocal1);
    void* pLocal5 = sub_0000000141420420(pArg2);
    Object_1410AF300 tLocal6;
    tLocal6.f00 = 0.5f;
    tLocal6.f04 = 0.5f;
    sub_0000000140532D40(&pLocal5, &tLocal6);
    Object_1410AF300_1 tLocal7;
    Object_1410AF300_2 tLocal8;
    tLocal7 = *(Object_1410AF300_1*)sub_0000000141420670(&tLocal8, pLocal5, nullptr, 0);
    Object_1410AF300_3 tLocal9;
    sub_00000001410AF080(pArg1, &tLocal9, &pLocal2[nLocal3 - 1]);
    sub_00000001410AF0F0(pArg1, pLocal2, nLocal4, nLocal3 - 1, *(Object_1410AF0F0_Arg5*)(&tLocal7), *(Object_1410AF0F0_Arg6*)(&tLocal9), *(Object_1410AF0F0_Arg7*)pArg3);
}
