// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430A6370)(void*, void*, int, int, int, void*);
struct Object_142E812A0;
struct Object_1430A6370;
struct Object_1430A6370_1;
struct Object_1430A6370_2;
struct Object_1430A6370_3;
struct Object_1430A6370_4;
struct Object_1430A6370_5;
struct sub_0000000142E707A0_Record;
struct Object_1430A6370_5
{
    char _unk0x00[0xA0];
};
struct Object_1430A6370_4
{
    char _unk0x00[0xA0];
};
struct Object_1430A6370_3
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1430A6370_2
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
};
struct Object_1430A6370_1
{
    char _unk0x00[0x100];
    Fn_1430A6370 p100;                      // 0x100
    char _unk0x108[0x20];
    Fn_1430A6370 p128;                      // 0x128
};
struct Object_1430A6370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                      // 0xC8
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_1430A6370_1** p10;               // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                     // 0x348
};
struct Object_142E812A0
{
    unsigned char n00;                      // 0x00
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142D99690(void*);   // 0x0000000142D99690
void* sub_0000000142D9A2D0(void*);   // 0x0000000142D9A2D0
void* CreateDescriptorTable(void*, void*, void*, void*, void*);   // 0x0000000142E77BF0
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void* sub_00000001430A9110(void*, void*);   // 0x00000001430A9110
void* sub_00000001430A9140(void*, void*);   // 0x00000001430A9140
void* sub_00000001430A9170(void*, void*, int);   // 0x00000001430A9170
void* sub_00000001430A9950(void*, void*, void*, void*, void*);   // 0x00000001430A9950
void* sub_00000001430A9A00(void*, void*, void*, void*, void*);   // 0x00000001430A9A00
void* sub_00000001430A9B70(void*, void*);   // 0x00000001430A9B70
void* sub_00000001430A9BA0(void*, void*);   // 0x00000001430A9BA0
void* sub_00000001430A9EB0(void*);   // 0x00000001430A9EB0
void* sub_00000001430A9EE0(void*);   // 0x00000001430A9EE0
void sub_00000001430AA2B0(void*);   // 0x00000001430AA2B0
void sub_00000001430AA2D0(void*);   // 0x00000001430AA2D0
void* sub_00000001430AA750(void*);   // 0x00000001430AA750
void* sub_00000001430AC270(void*);   // 0x00000001430AC270
void* sub_00000001430AC3A0(void*);   // 0x00000001430AC3A0
void* sub_00000001430AC3C0(void*);   // 0x00000001430AC3C0
void* sub_00000001430AC4E0(void*);   // 0x00000001430AC4E0
void* sub_00000001430ADCF0(void*);   // 0x00000001430ADCF0
void* sub_00000001430ADD10(void*);   // 0x00000001430ADD10

// 0x00000001430A6370
void sub_00000001430A6370(Object_1430A6370* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    void* pLocal2;
    void* pLocal3;
    CreateDescriptorTable(&pLocal2, pArg1->p10, pLocal1->p10, &pArg1->n18, &pLocal3);
    void* pLocal4 = ((Object_1430A6370_2*)sub_0000000142E812A0((Object_142E812A0*)GetInstance()))->p118;
    void* pLocal5 = *(void**)sub_00000001430AA750(&((Object_1430A6370_3*)sub_0000000142E812A0((Object_142E812A0*)GetInstance()))->n90);
    Object_1430A6370_4 tLocal6;
    sub_00000001430A9EE0(&tLocal6);
    Object_1430A6370_5 tLocal7;
    sub_00000001430A9EB0(&tLocal7);
    void* pLocal8;
    void* pLocal9 = *(void**)sub_00000001430A9BA0(&pLocal8, &pLocal4);
    void* pLocal10 = pLocal9;
    void* pLocal11 = pLocal10;
    void* pLocal12;
    void* pLocal13 = *(void**)sub_00000001430A9140(&pLocal12, &tLocal6);
    void* pLocal14 = pLocal13;
    void* pLocal15 = pLocal14;
    void* pLocal16 = sub_0000000142D9A2D0(&pArg1->n30);
    void* pLocal17 = sub_0000000142D99690(&pArg1->n30);
    void* pLocal18;
    sub_00000001430A9A00(&pLocal18, pLocal17, pLocal16, pLocal15, pLocal11);
    void* pLocal19;
    void* pLocal20 = *(void**)sub_00000001430A9B70(&pLocal19, &pLocal5);
    void* pLocal21 = pLocal20;
    void* pLocal22 = pLocal21;
    void* pLocal23;
    void* pLocal24 = *(void**)sub_00000001430A9110(&pLocal23, &tLocal7);
    void* pLocal25 = pLocal24;
    void* pLocal26 = pLocal25;
    void* pLocal27 = sub_00000001430AC4E0(&pArg1->nC8);
    void* pLocal28 = sub_00000001430AC270(&pArg1->nC8);
    void* pLocal29;
    sub_00000001430A9950(&pLocal29, pLocal28, pLocal27, pLocal26, pLocal22);
    Object_1430A6370_1** pLocal30 = pLocal1->p10;
    Fn_1430A6370 pLocal31 = (*pLocal1->p10)->p100;
    void* pLocal32 = sub_00000001430AC3C0(&tLocal6);
    int nLocal33 = sub_00000001403D26B0(sub_00000001430ADD10(&tLocal6));
    void* pLocal34 = pLocal3;
    pLocal31(pLocal30, pLocal34, 0, 0, nLocal33, pLocal32);
    Object_1430A6370_1** pLocal35 = pLocal1->p10;
    Fn_1430A6370 pLocal36 = (*pLocal1->p10)->p128;
    void* pLocal37 = sub_00000001430AC3A0(&tLocal7);
    int nLocal38 = sub_00000001403D26B0(sub_00000001430ADCF0(&tLocal7));
    void* pLocal39 = pLocal3;
    pLocal36(pLocal35, pLocal39, 0, 0, nLocal38, pLocal37);
    sub_0000000142E77DB0(&pLocal1->n348, sub_00000001430A9170(&pArg1->n00, &pLocal3, 5));
    sub_00000001430AA2B0(&tLocal7);
    sub_00000001430AA2D0(&tLocal6);
}
