// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1430F0EF0;
struct Object_1430F0EF0_1;
struct Object_1430F0EF0_10;
struct Object_1430F0EF0_11;
struct Object_1430F0EF0_2;
struct Object_1430F0EF0_3;
struct Object_1430F0EF0_4;
struct Object_1430F0EF0_5;
struct Object_1430F0EF0_6;
struct Object_1430F0EF0_7;
struct Object_1430F0EF0_8;
struct Object_1430F0EF0_9;
struct Object_1430F0EF0_11
{
    char _unk0x00[0x18];
};
struct Object_1430F0EF0_10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1430F0EF0_9
{
    char _unk0x00[0x8];
    Object_1430F0EF0_11* p08;               // 0x08
    char _unk0x10[0x16C0];
    unsigned char n16D0;                    // 0x16D0
};
struct Object_1430F0EF0_8
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_1430F0EF0_7
{
    void* p00;                              // 0x00
    Object_1430F0EF0_8* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1430F0EF0_6
{
    char _unk0x00[0x10];
};
struct Object_1430F0EF0_5
{
    char _unk0x00[0x10];
};
struct Object_1430F0EF0_4
{
    char _unk0x00[0x10];
};
struct Object_1430F0EF0_3
{
    char _unk0x00[0x10];
};
struct Object_1430F0EF0_2
{
    char _unk0x00[0x1F0];
};
struct Object_1430F0EF0_1
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};
struct Object_1430F0EF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

extern Object_1430F0EF0_4 g_0000000147CC1050;   // 0x0000000147CC1050
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, void*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E773A0(void*, void*, void*, void*);   // 0x0000000142E773A0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001430F0EF0
void sub_00000001430F0EF0(Object_1430F0EF0_9* pArg1, Object_1430F0EF0* pArg2, Object_1430F0EF0_1* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = pArg2->p00;
    sub_0000000142EF4E30(pLocal1, -1, (char const*)pArg8);
    sub_00000001430C1AF0(pArg3, pArg2, 1);
    sub_00000001430C1AF0(pArg5, pArg2, 9);
    Object_1430F0EF0_2 tLocal2;
    sub_000000014101D2E0(&tLocal2);
    Object_1430F0EF0_3 tLocal3;
    void* pLocal4 = sub_0000000141023EC0(&tLocal2, &tLocal3, *(void**)sub_0000000142CC6010(pArg5));
    Object_1430F0EF0_4 tLocal5;
    tLocal5 = g_0000000147CC1050;
    Object_1430F0EF0_4 tLocal6;
    tLocal6 = tLocal5;
    Object_1430F0EF0_5 tLocal7;
    void* pLocal8 = sub_0000000142CC1790(pLocal4, &tLocal7, &tLocal6);
    Object_1430F0EF0_6 tLocal9;
    sub_0000000141025160(pLocal8, &tLocal9);
    void* pLocal10 = pArg2->p10;
    Object_1430F0EF0_7 tLocal11;
    sub_0000000142F002A0(pLocal10, &tLocal11, 32, 256, 0);
    memcpy(tLocal11.p08, (const void*)(&pArg1->n16D0), 32);
    Object_1430F0EF0_10 tLocal12;
    tLocal12.f00 = 1.0f / (float)pArg3->n1D8;
    tLocal12.f04 = 1.0f / (float)pArg3->n1DC;
    tLocal11.p08->n10 = *(long long*)&tLocal12;
    void* pLocal13 = pArg2->p00;
    sub_0000000142EF66F0(pLocal13, 21, tLocal11.p00, tLocal11.n10, 32);
    void* pLocal14 = pArg2->p00;
    sub_0000000142EF6690(pLocal14, 10, pArg6);
    sub_0000000142E773A0(pArg2->p00, &tLocal2, pArg7, &pArg1->p08[nArg4]);
    sub_00000001430C1AF0(pArg3, pArg2, 9);
    sub_0000000142EF4D80(pArg2->p00);
}
