// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141025160_1;
struct Object_142CC1EC0;
struct Object_142EF6690;
struct sub_0000000142E707A0_Record;
struct Object_143120970;
struct Object_143120970_1;
struct Object_143120970_2;
struct Object_143120970_3;
struct Object_143120970_4;
struct Object_143120970_5;
struct Object_143120970_6;
struct Object_143120970_7;
struct Object_143120970_8;
struct Object_143120970_9;
struct Object_143120970_10;
struct Object_143120970
{
    long long _unk0x00[2];
};
struct Object_143120970_1
{
    void* p00;                          // 0x00
};
struct Object_143120970_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143120970_3
{
    long long _unk0x00[62];
};
struct Object_143120970_4
{
    long long _unk0x00[2];
};
struct Object_143120970_5
{
    void* p00;                          // 0x00
};
struct Object_143120970_6
{
    long long _unk0x00[2];
};
struct Object_143120970_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143120970_8
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143120970_9
{
    long long _unk0x00[2];
};
struct Object_143120970_10
{
    long long _unk0x00[2];
};

extern char g_0000000147DB9048[];   // 0x0000000147DB9048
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
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace LinearizeDepthPass {
// 0x0000000143120970
void Render_143120970(Object_143120970_2* pArg1, void* pArg2, Object_143120970_1* pArg3)
{
    Object_143120970 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DB9048, 1);
    void* pLocal2 = pArg3->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Linearize Depth");
    void* pLocal3 = pArg1->p38;
    sub_00000001430C1AF0(pLocal3, pArg3, 9);
    void* pLocal4 = pArg1->p30;
    sub_00000001430C1AF0(pLocal4, pArg3, 1);
    Object_143120970_3 tLocal5;
    sub_000000014101D2E0(&tLocal5);
    Object_143120970_4 tLocal7;
    void* pLocal6 = sub_0000000141023EC0(&tLocal5, &tLocal7, ((Object_143120970_5*)sub_0000000142CC6010(pArg1->p38))->p00);
    Object_143120970_8 tLocal8;
    *(Object_143120970_6*)(&tLocal8) = *(Object_143120970_6*)(&((Object_143120970_7*)sub_0000000142CC1EC0((Object_142CC1EC0*)sub_0000000142B782F0()))->n08);
    *(Object_143120970_6*)(&tLocal8.n18) = *(Object_143120970_6*)(&tLocal8);
    Object_143120970_9 tLocal10;
    void* pLocal9 = sub_0000000142CC1790(pLocal6, &tLocal10, &tLocal8.n18);
    Object_143120970_10 tLocal11;
    sub_0000000141025160((Object_141025160_1*)pLocal9, &tLocal11);
    void* pLocal12 = pArg3->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal12, 10, pArg1->p20);
    void* pLocal13 = pArg1->p28;
    void* pLocal14 = sub_0000000142B75FF0(&pArg1->n18);
    void* pLocal15 = pArg3->p00;
    sub_0000000142E773A0(pLocal15, &tLocal5, pLocal14, pLocal13);
    void* pLocal16 = pArg1->p30;
    sub_00000001430C1AF0(pLocal16, pArg3, 9);
    void* pLocal17 = pArg1->p38;
    sub_00000001430C1AF0(pLocal17, pArg3, 1);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
