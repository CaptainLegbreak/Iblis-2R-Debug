// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141025160_1;
struct Object_142EF6690;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_1430F33D0;
struct Object_1430F33D0_1;
struct Object_1430F33D0_2;
struct Object_1430F33D0_3;
struct Object_1430F33D0_4;
struct Object_1430F33D0_5;
struct Object_1430F33D0_6;
struct Object_1430F33D0_7;
struct Object_1430F33D0_8;
struct Object_1430F33D0
{
    void* _unk0x00[2];
};
struct Object_1430F33D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1430F33D0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_1430F33D0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1430F33D0_4
{
    float f00;                          // 0x00
};
struct Object_1430F33D0_5
{
    long long _unk0x00[62];
};
struct Object_1430F33D0_6
{
    void* p00;                          // 0x00
};
struct Object_1430F33D0_7
{
    void* _unk0x00[2];
};
struct Object_1430F33D0_8
{
    void* _unk0x00[2];
};

extern char g_0000000147CC3B78[];   // 0x0000000147CC3B78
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
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E773A0(void*, void*, void*, void*);   // 0x0000000142E773A0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace CaptureVignettePass {
// 0x00000001430F33D0
void Render_1430F33D0(Object_1430F33D0_2* pArg1, Object_1430F33D0_1* pArg2)
{
    Object_1430F33D0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147CC3B78, 1);
    void* pLocal2 = pArg2->p10;
    void* pLocal3 = pArg2->p00;
    sub_0000000142EF4E30(pLocal3, -1, "Capture Vignette");
    void* pLocal4 = pArg1->p30;
    sub_00000001430C1AF0(pLocal4, pArg2, 1);
    void* pLocal5 = pArg1->p38;
    sub_00000001430C1AF0(pLocal5, pArg2, 9);
    Object_1430F33D0_3 tLocal6;
    sub_0000000142F002A0((Object_142F002A0*)pLocal2, (Object_142F002A0_3*)(&tLocal6), 4, 256, 0);
    Object_1430F33D0_4* pLocal7 = (Object_1430F33D0_4*)tLocal6.p08;
    pLocal7->f00 = 2.0f;
    void* pLocal8 = pArg2->p00;
    sub_0000000142EF66F0(pLocal8, 21, tLocal6.p00, tLocal6.n10, 4);
    Object_1430F33D0_5 tLocal9;
    sub_000000014101D2E0(&tLocal9);
    Object_1430F33D0_7 tLocal11;
    void* pLocal10 = sub_0000000141023EC0(&tLocal9, &tLocal11, ((Object_1430F33D0_6*)sub_0000000142CC6010(pArg1->p38))->p00);
    Object_1430F33D0_8 tLocal12;
    sub_0000000141025160((Object_141025160_1*)pLocal10, &tLocal12);
    void* pLocal13 = pArg2->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal13, 10, pArg1->p20);
    void* pLocal14 = pArg1->p28;
    void* pLocal15 = sub_0000000142B75FF0(&pArg1->n18);
    void* pLocal16 = pArg2->p00;
    sub_0000000142E773A0(pLocal16, &tLocal9, pLocal15, pLocal14);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
