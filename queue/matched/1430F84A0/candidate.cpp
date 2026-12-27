// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_141023EC0;
struct Object_141025160_1;
struct Object_142B86C00;
struct Object_142B86D80;
struct Object_142CC1790;
struct Object_142CC1790_2;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct sub_0000000142EF6520_Object;
struct Object_1430F84A0;
struct Object_1430F84A0_1;
struct Object_1430F84A0_2;
struct Object_1430F84A0_3;
struct Object_1430F84A0_4;
struct Object_1430F84A0_5;
struct Object_1430F84A0_6;
struct Object_1430F84A0_6;
struct Object_1430F84A0_6;
struct Object_1430F84A0_9;
struct Object_1430F84A0_10;
struct Object_1430F84A0_11;
struct Object_1430F84A0_12;
struct Object_1430F84A0_13;
struct Object_1430F84A0_14;
struct Object_1430F84A0_6;
struct Object_1430F84A0_6;
struct Object_1430F84A0
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1430F84A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_1430F84A0_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1EF];
};
struct Object_1430F84A0_4
{
    void* p00;                          // 0x00
};
struct Object_1430F84A0_5
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_6
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_9
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_10
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_11
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_12
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_13
{
    void* _unk0x00[2];
};
struct Object_1430F84A0_14
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Interface_1430F84A0
{
    virtual void vf0();
    virtual void* vf1();
};

extern char g_0000000147D4C870[];   // 0x0000000147D4C870
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_142CC1790_2*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace OutlineRenderPass {
extern Object_1430F84A0_6 g_0000000147D242F0;   // 0x0000000147D242F0

// 0x00000001430F84A0
void RenderBaseColor(Object_1430F84A0_2* pArg1, void* pArg2, void* pArg3, Object_1430F84A0_1* pArg4)
{
    Object_1430F84A0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147D4C870, 1);
    void* pLocal2 = pArg4->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Outline");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg4->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"Outline", 0, 0);
    void* pLocal5 = pArg4->p00;
    sub_0000000142EF4E30(pLocal5, -1, "Outline Base Color");
    void* pLocal6 = sub_0000000142B78350();
    void* pLocal7 = pArg4->p00;
    sub_0000000142B86C00((Object_142B86C00*)pLocal6, pLocal7);
    void* pLocal8 = sub_0000000142B78350();
    void* pLocal9 = pArg4->p00;
    sub_0000000142B86D80((Object_142B86D80*)pLocal8, pLocal9);
    void* pLocal10 = pArg1->p10;
    sub_00000001430C1AF0(pLocal10, pArg4, 9);
    Object_1430F84A0_3 tLocal11;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal11.n10));
    Object_1430F84A0_5 tLocal13;
    void* pLocal12 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal11.n10), &tLocal13, ((Object_1430F84A0_4*)sub_0000000142CC6010(pArg1->p10))->p00);
    Object_1430F84A0_6 tLocal14;
    tLocal14 = g_0000000147D242F0;
    Object_1430F84A0_6 tLocal15;
    tLocal15 = tLocal14;
    Object_1430F84A0_9 tLocal17;
    void* pLocal16 = sub_0000000142CC1790((Object_142CC1790*)pLocal12, (Object_142CC1790*)(&tLocal17), (Object_142CC1790_2*)(&tLocal15));
    Object_1430F84A0_10 tLocal18;
    sub_0000000141025160((Object_141025160_1*)pLocal16, &tLocal18);
    Object_1430F84A0_11 tLocal20;
    void* pLocal19 = sub_0000000142E81080((Object_142E81080*)(&tLocal11.n10), &tLocal20, ((Object_1430F84A0_4*)sub_0000000142CC6010(pArg1->p20))->p00);
    Object_1430F84A0_12 tLocal22;
    void* pLocal21 = sub_0000000142F9FE40(pLocal19, &tLocal22);
    Object_1430F84A0_13 tLocal23;
    sub_0000000142E81520(pLocal21, &tLocal23);
    void* pLocal24 = pArg4->p00;
    sub_0000000142EF64C0((Object_142EF64C0*)pLocal24, &tLocal11.n10);
    tLocal11.n00 = 0;
    void* pLocal25 = pArg4->p10;
    Object_1430F84A0_14 tLocal26;
    sub_0000000142F002A0((Object_142F002A0*)pLocal25, (Object_142F002A0_3*)(&tLocal26), 16, 256, 0);
    memcpy(tLocal26.p08, &tLocal11, 16);
    void* pLocal27 = pArg4->p00;
    sub_0000000142EF66F0(pLocal27, 30, tLocal26.p00, tLocal26.n10, 16);
    sub_0000000142E76B10(pArg4->p00, (Object_142E76B10*)pArg1->p08);
    void* pLocal28 = ((Interface_1430F84A0*)pArg1)->vf1();
    Object_1430F84A0_6 tLocal29;
    tLocal29 = *(Object_1430F84A0_6*)pArg3;
    Object_1430F84A0_6 tLocal30;
    tLocal30 = tLocal29;
    SubmitDrawCalls((void**)pArg4, &tLocal30, pLocal28);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg4->p00);
    sub_0000000142EF4D80(pArg4->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
