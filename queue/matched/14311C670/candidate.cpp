// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142EF5390_1;
struct Object_142EF5390_3;
struct Object_142EF5450_1;
struct Object_142EF54B0_1;
struct Object_142EF5820_1;
struct Object_142EF5D50_1;
struct Object_142EF5EA0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14311C670;
struct Object_14311C670_1;
struct Object_14311C670_2;
struct Object_14311C670_3;
struct Object_14311C670_4;
struct Object_14311C670_5;
struct Object_14311C670
{
    void* _unk0x00[2];
};
struct Object_14311C670_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_14311C670_2
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    void* p60;                          // 0x60
    char _unk0x68[0x40];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
};
struct Object_14311C670_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_14311C670_4
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};
struct Object_14311C670_5
{
    long long _unk0x00[2];
};

extern int g_0000000147DB5120;   // 0x0000000147DB5120
extern int g_0000000147DB5124;   // 0x0000000147DB5124
extern char g_0000000147DB6318[];   // 0x0000000147DB6318
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142B75FD0(void*);   // 0x0000000142B75FD0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5390(Object_142EF5390_1*, Object_142EF5390_3*);   // 0x0000000142EF5390
void sub_0000000142EF5450(Object_142EF5450_1*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF54B0(Object_142EF54B0_1*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5820(Object_142EF5820_1*, int, int, int);   // 0x0000000142EF5820
void sub_0000000142EF5D50(Object_142EF5D50_1*, void*, unsigned char, unsigned char);   // 0x0000000142EF5D50
void sub_0000000142EF5EA0(Object_142EF5EA0*, void*);   // 0x0000000142EF5EA0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace LightBinPass { void Render(Object_14311C670_2* pArg1, void* pArg2, void* pArg3, Object_14311C670_1* pArg4); }
// 0x000000014311C670
void LightBinPass::Render(Object_14311C670_2* pArg1, void* pArg2, void* pArg3, Object_14311C670_1* pArg4)
{
    Object_14311C670 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147DB6318, 1);
    void* pLocal2 = pArg4->p00;
    sub_0000000142EF4E30(pLocal2, -1, "Light Bin Depth Bounds");
    void* pLocal3 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal3, pLocal2, (void*)"Light Bin Depth Bounds", 0, 0);
    sub_0000000142EF5390((Object_142EF5390_1*)pLocal2, (Object_142EF5390_3*)sub_0000000142B75FD0(&pArg1->nB0));
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p20, 5, 10);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p30, 5, 10);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p60, 5, 10);
    void* pLocal4 = pArg1->pF8;
    sub_00000001430C1AF0(pLocal4, pArg4, 3);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 11, pArg1->pD8);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 13, pArg1->pF0);
    void* pLocal5 = pArg4->p10;
    Object_14311C670_3 tLocal6;
    sub_0000000142F002A0((Object_142F002A0*)pLocal5, (Object_142F002A0_3*)(&tLocal6), 64, 256, 0);
    Object_14311C670_4* pLocal7 = (Object_14311C670_4*)tLocal6.p08;
    pLocal7->n00 = pArg1->n08;
    pLocal7->n04 = pArg1->n0C;
    pLocal7->n08 = 1;
    pLocal7->n0C = 1;
    pLocal7->n10 = 1;
    pLocal7->n14 = pLocal7->n00 * pLocal7->n10;
    pLocal7->n18 = pLocal7->n04 * pLocal7->n14;
    pLocal7->n1C = 0;
    *(Object_14311C670_5*)(&pLocal7->n20) = *(Object_14311C670_5*)pArg2;
    *(Object_14311C670_5*)(&pLocal7->n30) = *(Object_14311C670_5*)pArg3;
    sub_0000000142EF54B0((Object_142EF54B0_1*)pLocal2, 1, tLocal6.p00, tLocal6.n10, 64);
    sub_0000000142EF5820((Object_142EF5820_1*)pLocal2, pArg1->n08, pArg1->n0C, 1);
    sub_0000000142EF5EA0((Object_142EF5EA0*)pLocal2, pArg1->p60);
    void* pLocal8 = sub_0000000142EF8B50();
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal8, (Object_142EF9930*)pLocal2);
    sub_0000000142EF4D80(pLocal2);
    sub_0000000142EF4E30(pLocal2, -1, "Light Bin");
    void* pLocal9 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal9, pLocal2, (void*)"Light Bin", 0, 0);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p60, 10, 7);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 9, pArg1->pC0);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 10, pArg1->pC8);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 11, pArg1->pD0);
    sub_0000000142EF5390((Object_142EF5390_1*)pLocal2, (Object_142EF5390_3*)sub_0000000142B75FD0(&pArg1->nA8));
    sub_0000000142EF5820((Object_142EF5820_1*)pLocal2, pArg1->n08 / (unsigned int)g_0000000147DB5120, pArg1->n0C / (unsigned int)g_0000000147DB5124, 1);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 9, pArg1->pE0);
    sub_0000000142EF5450((Object_142EF5450_1*)pLocal2, 11, pArg1->pE8);
    void* pLocal10 = pArg1->pF8;
    sub_00000001430C1AF0(pLocal10, pArg4, 9);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p20, 10, 5);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p30, 10, 5);
    sub_0000000142EF5D50((Object_142EF5D50_1*)pLocal2, pArg1->p60, 7, 5);
    void* pLocal11 = sub_0000000142EF8B50();
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal11, (Object_142EF9930*)pLocal2);
    sub_0000000142EF4D80(pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
