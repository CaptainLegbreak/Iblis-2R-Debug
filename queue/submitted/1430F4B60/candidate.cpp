// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DepthRenderPass;
struct Object_1430F4B60;
struct Object_1430F4B60_1;
struct Object_1430F4B60_10;
struct Object_1430F4B60_11;
struct Object_1430F4B60_12;
struct Object_1430F4B60_2;
struct Object_1430F4B60_3;
struct Object_1430F4B60_4;
struct Object_1430F4B60_5;
struct Object_1430F4B60_6;
struct Object_1430F4B60_7;
struct Object_1430F4B60_8;
struct Object_1430F4B60_9;
struct sub_0000000142EF6520_Object;
struct Object_1430F4B60_12
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_11
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_10
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_9
{
    char _unk0x00[0x18];
};
struct Object_1430F4B60_8
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_7
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_6
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_5
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_4
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_3
{
    char _unk0x00[0x10];
};
struct Object_1430F4B60_2
{
    char _unk0x00[0x1F0];
};
struct Object_1430F4B60_1
{
    void* _unk0x00[3];
};
struct Object_1430F4B60
{
    char _unk0x00[0x10];
};
struct DepthRenderPass
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1430F4B60_9* p18;                // 0x18
};

extern char g_0000000147CF15B8[];   // 0x0000000147CF15B8
extern char g_0000000147CF15E0[];   // 0x0000000147CF15E0
extern char g_0000000147CF1608[];   // 0x0000000147CF1608
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void* sub_0000000142F9FBC0(void*, void*, float);   // 0x0000000142F9FBC0
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void* sub_00000001430F5450(void*, void*);   // 0x00000001430F5450
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570

// 0x00000001430F4B60
void RenderToCaptureSurface(DepthRenderPass* pArg1, void* pArg2, void* pArg3)
{
    Object_1430F4B60 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147CF15B8, 1);
    sub_0000000142EF6520_Object* pLocal2 = *(sub_0000000142EF6520_Object**)pArg3;
    sub_0000000142EF4E30(pLocal2, -1, (char const*)"Depth Prepass");
    void* pLocal3 = pArg1->p10;
    sub_00000001430C1AF0(pLocal3, pArg3, 9);
    Object_1430F4B60_1 tLocal4;
    sub_000000014033A3B0(&tLocal4, g_0000000147CF15E0, 1);
    Object_1430F4B60_2 tLocal5;
    sub_000000014101D2E0(&tLocal5);
    Object_1430F4B60_3 tLocal6;
    void* pLocal7 = sub_0000000142E81080(&tLocal5, &tLocal6, *(void**)sub_0000000142CC6010(pArg1->p10));
    Object_1430F4B60_4 tLocal8;
    void* pLocal9 = sub_0000000142F9FBC0(pLocal7, &tLocal8, 0.0f);
    Object_1430F4B60_5 tLocal10;
    sub_0000000142E81520(pLocal9, &tLocal10);
    Object_1430F4B60_6 tLocal11;
    void* pLocal12 = sub_00000001430BE9D0(&tLocal5, &tLocal11, *(void**)sub_0000000142CC6010(pArg1->p10));
    Object_1430F4B60_7 tLocal13;
    void* pLocal14 = sub_00000001430BE920(pLocal12, &tLocal13);
    Object_1430F4B60_8 tLocal15;
    sub_00000001430BEAB0(pLocal14, &tLocal15);
    sub_0000000142EF6520_Object* pLocal16 = *(sub_0000000142EF6520_Object**)pArg3;
    sub_0000000142EF64C0(pLocal16, &tLocal5);
    sub_0000000142E76B10(*(sub_0000000142EF6520_Object**)pArg3, &pArg1->p18[0]);
    sub_000000014033AAB0(&tLocal4);
    Object_1430F4B60_10 tLocal17;
    sub_000000014033A3B0(&tLocal17, g_0000000147CF1608, 1);
    sub_0000000142EF6520_Object* pLocal18 = *(sub_0000000142EF6520_Object**)pArg3;
    sub_0000000142EF4E30(pLocal18, -1, (char const*)"Models");
    Object_1430F4B60_11 tLocal19;
    Object_1430F4B60_11* pLocal20 = &tLocal19;
    Object_1430F4B60_12 tLocal21;
    tLocal21 = *(Object_1430F4B60_12*)sub_00000001430F5450(pLocal20, pArg2);
    SubmitDrawCalls((void**)pArg3, &tLocal21, (void*)4);
    sub_0000000142EF4D80(*(sub_0000000142EF6520_Object**)pArg3);
    sub_000000014033AAB0(&tLocal17);
    sub_0000000142EF6520(*(sub_0000000142EF6520_Object**)pArg3);
    sub_0000000142EF4D80(*(sub_0000000142EF6520_Object**)pArg3);
    sub_000000014033AAB0(&tLocal1);
}
