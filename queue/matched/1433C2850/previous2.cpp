// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C2850;
struct Object_1433C2850_1;
struct Object_1433C2850_2;
struct Object_1433C2850_3;
struct Object_1433C2850_4;
struct Object_1433C2850
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_1433C2850_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xF];
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    char _unk0x34[0x4];
};
struct Object_1433C2850_2
{
    long long _unk0x00[2];
};
struct Object_1433C2850_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1433C2850_4
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Interface_1433C2850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*, void*);
};

extern char g_00000001481AD068[];   // 0x00000001481AD068
extern char g_00000001481AD080[];   // 0x00000001481AD080
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0

extern int g_00000001481AD020[];   // 0x00000001481AD020
extern int g_00000001481AD028[];   // 0x00000001481AD028
extern Object_1433C2850_2 g_00000001481AD038[];   // 0x00000001481AD038

// 0x00000001433C2850
void sub_00000001433C2850(Object_1433C2850_4* pArg1, Object_1433C2850_3* pArg2, Object_1433C2850* pArg3)
{
    int nLocal1 = g_00000001481AD020[pArg3->n00];
    int nLocal2 = g_00000001481AD020[pArg3->n01];
    int nLocal3 = g_00000001481AD020[pArg3->n02];
    int nLocal4 = g_00000001481AD028[pArg3->n03];
    int nLocal5 = pArg3->n08 > 1 ? (nLocal4 & 3) << 7 | 21 | 64 : (nLocal1 & 3) << 4 | (nLocal2 & 3) << 2 | nLocal3 & 3 | (nLocal4 & 3) << 7;
    Object_1433C2850_1 tLocal6;
    tLocal6.n00 = nLocal5;
    tLocal6.n04 = ((int*)g_00000001481AD068)[pArg3->n04];
    tLocal6.n08 = ((int*)g_00000001481AD068)[pArg3->n05];
    tLocal6.n0C = ((int*)g_00000001481AD068)[pArg3->n06];
    tLocal6.f10 = pArg3->f18;
    tLocal6.n14 = pArg3->n08;
    tLocal6.n18 = ((int*)g_00000001481AD080)[pArg3->n0C];
    sub_000000014331B0A0(&tLocal6.n1C, g_00000001481AD038 + (pArg3->n0D), (void*)4);
    tLocal6.f2C = pArg3->f10;
    tLocal6.f30 = pArg3->f14;
    void* pLocal7 = pArg2->p10;
    ((Interface_1433C2850*)pArg1->p68)->vf22(&tLocal6, pLocal7);
}
