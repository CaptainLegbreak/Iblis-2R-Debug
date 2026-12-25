// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141025160_1;
struct Object_142CC1EC0;
struct Object_142EF6690;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct sub_0000000142E707A0_Record;
struct Object_143138A10;
struct Object_143138A10_1;
struct Object_143138A10_2;
struct Object_143138A10_3;
struct Object_143138A10_4;
struct Object_143138A10_5;
struct Object_143138A10_6;
struct Object_143138A10_7;
struct Object_143138A10_8;
struct Object_143138A10_9;
struct Object_143138A10_10;
struct Object_143138A10
{
    long long _unk0x00[2];
};
struct Object_143138A10_1
{
    void* p00;                          // 0x00
};
struct Object_143138A10_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_143138A10_3
{
    long long _unk0x00[62];
};
struct Object_143138A10_4
{
    long long _unk0x00[2];
};
struct Object_143138A10_5
{
    void* p00;                          // 0x00
};
struct Object_143138A10_6
{
    long long _unk0x00[2];
};
struct Object_143138A10_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143138A10_8
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143138A10_9
{
    long long _unk0x00[2];
};
struct Object_143138A10_10
{
    long long _unk0x00[2];
};

extern char g_0000000147E1D7F0[];   // 0x0000000147E1D7F0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CC1790(void*, void*, void*);   // 0x0000000142CC1790
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142CC1EC0(Object_142CC1EC0*);   // 0x0000000142CC1EC0
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E773A0(void*, void*, void*, void*);   // 0x0000000142E773A0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace TonemapRenderPass {
// 0x0000000143138A10
void Render_143138A10(Object_143138A10_2* pArg1, Object_143138A10_1* pArg2)
{
    Object_143138A10 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147E1D7F0, 1);
    void* pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Tonemap");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg2->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"Tonemap", 0, 0);
    void* pLocal5 = pArg1->p30;
    sub_00000001430C1AF0(pLocal5, pArg2, 1);
    void* pLocal6 = pArg1->p38;
    sub_00000001430C1AF0(pLocal6, pArg2, 9);
    void* pLocal7 = pArg1->p40;
    sub_00000001430C1AF0(pLocal7, pArg2, 1);
    Object_143138A10_3 tLocal8;
    sub_000000014101D2E0(&tLocal8);
    Object_143138A10_4 tLocal10;
    void* pLocal9 = sub_0000000141023EC0(&tLocal8, &tLocal10, ((Object_143138A10_5*)sub_0000000142CC6010(pArg1->p38))->p00);
    Object_143138A10_8 tLocal11;
    *(Object_143138A10_6*)(&tLocal11) = *(Object_143138A10_6*)(&((Object_143138A10_7*)sub_0000000142CC1EC0((Object_142CC1EC0*)sub_0000000142B782F0()))->n08);
    *(Object_143138A10_6*)(&tLocal11.n18) = *(Object_143138A10_6*)(&tLocal11);
    Object_143138A10_9 tLocal13;
    void* pLocal12 = sub_0000000142CC1790(pLocal9, &tLocal13, &tLocal11.n18);
    Object_143138A10_10 tLocal14;
    sub_0000000141025160((Object_141025160_1*)pLocal12, &tLocal14);
    void* pLocal15 = pArg2->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal15, 10, pArg1->p20);
    void* pLocal16 = pArg2->p00;
    sub_0000000142EF6D80(pLocal16, 0);
    void* pLocal17 = pArg1->p28;
    void* pLocal18 = sub_0000000142B75FF0(&pArg1->n18);
    void* pLocal19 = pArg2->p00;
    sub_0000000142E773A0(pLocal19, &tLocal8, pLocal18, pLocal17);
    void* pLocal20 = sub_0000000142EF8B50();
    void* pLocal21 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal20, (Object_142EF9930*)pLocal21);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
