// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_141023EC0;
struct Object_141024C50;
struct Object_141025160_1;
struct Object_142B86C00;
struct Object_142B86D80;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct sub_0000000142EF6520_Object;
struct Object_1430F8F90;
struct Object_1430F8F90_1;
struct Object_1430F8F90_2;
struct Object_1430F8F90_3;
struct Object_1430F8F90_4;
struct Object_1430F8F90_5;
struct Object_1430F8F90_6;
struct Object_1430F8F90_7;
struct Object_1430F8F90_8;
struct Object_1430F8F90_9;
struct Object_1430F8F90_10;
struct Object_1430F8F90_11;
struct Object_1430F8F90_12;
struct Object_1430F8F90_12;
struct Object_1430F8F90_12;
struct Object_1430F8F90
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1430F8F90_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1EF];
};
struct Object_1430F8F90_3
{
    void* p00;                          // 0x00
};
struct Object_1430F8F90_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1430F8F90_5
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_6
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_7
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_8
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_9
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_10
{
    void* _unk0x00[2];
};
struct Object_1430F8F90_11
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1430F8F90_12
{
    void* _unk0x00[2];
};
struct Interface_1430F8F90
{
    virtual void vf0();
    virtual void* vf1();
};

extern char g_0000000147D4C8C0[];   // 0x0000000147D4C8C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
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
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace OutlineRenderPass {
// 0x00000001430F8F90
void RenderOutlineMask(Object_1430F8F90_4* pArg1, void* pArg2, Object_1430F8F90_1* pArg3)
{
    Object_1430F8F90 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147D4C8C0, 1);
    void* pLocal2 = pArg3->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Outline Mask");
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = pArg3->p00;
    sub_0000000142B86C00((Object_142B86C00*)pLocal3, pLocal4);
    void* pLocal5 = sub_0000000142B78350();
    void* pLocal6 = pArg3->p00;
    sub_0000000142B86D80((Object_142B86D80*)pLocal5, pLocal6);
    Object_1430F8F90_2 tLocal7;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal7.n10));
    Object_1430F8F90_5 tLocal9;
    void* pLocal8 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal7.n10), &tLocal9, ((Object_1430F8F90_3*)sub_0000000142CC6010(pArg1->p18))->p00);
    Object_1430F8F90_6 tLocal11;
    void* pLocal10 = sub_0000000141024C50((Object_141024C50*)pLocal8, (Object_141024C50*)(&tLocal11));
    Object_1430F8F90_7 tLocal12;
    sub_0000000141025160((Object_141025160_1*)pLocal10, &tLocal12);
    Object_1430F8F90_8 tLocal14;
    void* pLocal13 = sub_0000000142E81080((Object_142E81080*)(&tLocal7.n10), &tLocal14, ((Object_1430F8F90_3*)sub_0000000142CC6010(pArg1->p20))->p00);
    Object_1430F8F90_9 tLocal16;
    void* pLocal15 = sub_0000000142F9FE40(pLocal13, &tLocal16);
    Object_1430F8F90_10 tLocal17;
    sub_0000000142E81520(pLocal15, &tLocal17);
    void* pLocal18 = pArg3->p00;
    sub_0000000142EF64C0((Object_142EF64C0*)pLocal18, &tLocal7.n10);
    tLocal7.n00 = 1;
    void* pLocal19 = pArg3->p10;
    Object_1430F8F90_11 tLocal20;
    sub_0000000142F002A0((Object_142F002A0*)pLocal19, (Object_142F002A0_3*)(&tLocal20), 16, 256, 0);
    memcpy(tLocal20.p08, &tLocal7, 16);
    void* pLocal21 = pArg3->p00;
    sub_0000000142EF66F0(pLocal21, 30, tLocal20.p00, tLocal20.n10, 16);
    sub_0000000142E76B10(pArg3->p00, (Object_142E76B10*)pArg1->p08);
    void* pLocal22 = ((Interface_1430F8F90*)pArg1)->vf1();
    Object_1430F8F90_12 tLocal23;
    tLocal23 = *(Object_1430F8F90_12*)pArg2;
    Object_1430F8F90_12 tLocal24;
    tLocal24 = tLocal23;
    SubmitDrawCalls((void**)pArg3, &tLocal24, pLocal22);
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg3->p00);
    void* pLocal25 = pArg1->p10;
    sub_00000001430C1AF0(pLocal25, pArg3, 9);
    void* pLocal26 = pArg1->p18;
    sub_00000001430C1AF0(pLocal26, pArg3, 9);
    sub_0000000142EF4D80(pArg3->p00);
    void* pLocal27 = sub_0000000142EF8B50();
    void* pLocal28 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal27, (Object_142EF9930*)pLocal28);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
