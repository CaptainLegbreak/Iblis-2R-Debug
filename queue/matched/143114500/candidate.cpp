// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141024C50;
struct Object_142E81080;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct sub_0000000142EF6520_Object;
struct Object_143114500;
struct Object_143114500_1;
struct Object_143114500_2;
struct Object_143114500_3;
struct Object_143114500_4;
struct Object_143114500_5;
struct Object_143114500_6;
struct Object_143114500_7;
struct Object_143114500_8;
struct Object_143114500_9;
struct Object_143114500_10;
struct Object_143114500_11;
struct Object_143114500_12;
struct Object_143114500_13;
struct Object_143114500_14;
struct Object_143114500_15;
struct Object_143114500_15;
struct Object_143114500_15;
struct Object_143114500
{
    void* _unk0x00[2];
};
struct Object_143114500_1
{
    void* p00;                          // 0x00
};
struct Object_143114500_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143114500_3
{
    long long _unk0x00[62];
};
struct Object_143114500_4
{
    void* _unk0x00[2];
};
struct Object_143114500_5
{
    void* p00;                          // 0x00
};
struct Object_143114500_6
{
    void* _unk0x00[2];
};
struct Object_143114500_7
{
    void* _unk0x00[2];
};
struct Object_143114500_8
{
    void* _unk0x00[2];
};
struct Object_143114500_9
{
    void* _unk0x00[2];
};
struct Object_143114500_10
{
    void* _unk0x00[2];
};
struct Object_143114500_11
{
    void* _unk0x00[2];
};
struct Object_143114500_12
{
    void* _unk0x00[2];
};
struct Object_143114500_13
{
    void* _unk0x00[2];
};
struct Object_143114500_14
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143114500_15
{
    void* _unk0x00[2];
};

extern char g_0000000147DAF858[];   // 0x0000000147DAF858
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void* sub_00000001430FEC90(void*);   // 0x00000001430FEC90
void* sub_00000001430FEE60(void*);   // 0x00000001430FEE60
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570

namespace GhostDepthDitherPass {
// 0x0000000143114500
void Render_143114500(Object_143114500_2* pArg1, void* pArg2, Object_143114500_1* pArg3)
{
    Object_143114500 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DAF858, 1);
    void* pLocal2 = pArg3->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Ghost Depth Dither");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg3->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"Ghost Depth Dither", 0, 0);
    void* pLocal5 = pArg1->p10;
    sub_00000001430C1AF0(pLocal5, pArg3, 9);
    Object_143114500_3 tLocal6;
    sub_000000014101D2E0(&tLocal6);
    Object_143114500_4 tLocal8;
    void* pLocal7 = sub_0000000141023EC0(&tLocal6, &tLocal8, ((Object_143114500_5*)sub_0000000142CC6010(pArg1->p10))->p00);
    Object_143114500_6 tLocal10;
    void* pLocal9 = sub_0000000141024C50((Object_141024C50*)pLocal7, (Object_141024C50*)(&tLocal10));
    Object_143114500_7 tLocal11;
    sub_0000000141025160(pLocal9, &tLocal11);
    Object_143114500_8 tLocal13;
    void* pLocal12 = sub_0000000142E81080((Object_142E81080*)(&tLocal6), &tLocal13, ((Object_143114500_5*)sub_0000000142CC6010(pArg1->p18))->p00);
    Object_143114500_9 tLocal15;
    void* pLocal14 = sub_0000000142F9FE40(pLocal12, &tLocal15);
    Object_143114500_10 tLocal16;
    sub_0000000142E81520(pLocal14, &tLocal16);
    Object_143114500_11 tLocal18;
    void* pLocal17 = sub_00000001430BE9D0(&tLocal6, &tLocal18, ((Object_143114500_5*)sub_0000000142CC6010(pArg1->p18))->p00);
    Object_143114500_12 tLocal20;
    void* pLocal19 = sub_00000001430BE920(pLocal17, &tLocal20);
    Object_143114500_13 tLocal21;
    sub_00000001430BEAB0(pLocal19, &tLocal21);
    void* pLocal22 = pArg3->p00;
    sub_0000000142EF64C0(pLocal22, &tLocal6);
    sub_0000000142E76B10(pArg3->p00, pArg1->p08);
    void* pLocal23 = pArg3->p00;
    sub_0000000142EF4E30(pLocal23, -1, "Models");
    void* pLocal24 = sub_0000000142EF8B50();
    void* pLocal25 = pArg3->p00;
    sub_0000000142EF9590(pLocal24, pLocal25, (void*)"Models", 0, 0);
    void* pLocal26 = pArg2;
    Object_143114500_14* pLocal27 = (Object_143114500_14*)sub_00000001430FEC90(pLocal26);
    void* pLocal28 = sub_00000001430FEE60(pLocal26);
    for (; pLocal27 != pLocal28; pLocal27 = (Object_143114500_14*)(&pLocal27->n10))
    {
        Object_143114500_15 tLocal29;
        tLocal29 = *(Object_143114500_15*)pLocal27;
        Object_143114500_15 tLocal30;
        tLocal30 = tLocal29;
        SubmitDrawCalls((void**)pArg3, &tLocal30, (void*)536870912);
    }
    void* pLocal31 = sub_0000000142EF8B50();
    void* pLocal32 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal31, (Object_142EF9930*)pLocal32);
    sub_0000000142EF4D80(pArg3->p00);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg3->p00);
    void* pLocal33 = pArg1->p10;
    sub_00000001430C1AF0(pLocal33, pArg3, 1);
    void* pLocal34 = sub_0000000142EF8B50();
    void* pLocal35 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal34, (Object_142EF9930*)pLocal35);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
