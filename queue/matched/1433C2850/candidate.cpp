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
void sub_00000001433C2850(Object_1433C2850_4* pArg1, Object_1433C2850_3* pArg2, Object_1433C2850* desc)
{
    int nLocal1 = g_00000001481AD020[desc->n00];
    int mag = g_00000001481AD020[desc->n01];
    int mip = g_00000001481AD020[desc->n02];
    int reduction = g_00000001481AD028[desc->n03];
    int filter = desc->n08 > 1 ? (reduction & 3) << 7 | 21 | 64 : (nLocal1 & 3) << 4 | (mag & 3) << 2 | mip & 3 | (reduction & 3) << 7;
    Object_1433C2850_1 d3dDesc;
    d3dDesc.n00 = filter;
    d3dDesc.n04 = ((int*)g_00000001481AD068)[desc->n04];
    d3dDesc.n08 = ((int*)g_00000001481AD068)[desc->n05];
    d3dDesc.n0C = ((int*)g_00000001481AD068)[desc->n06];
    d3dDesc.f10 = desc->f18;
    d3dDesc.n14 = desc->n08;
    d3dDesc.n18 = ((int*)g_00000001481AD080)[desc->n0C];
    sub_000000014331B0A0(&d3dDesc.n1C, g_00000001481AD038 + (desc->n0D), (void*)4);
    d3dDesc.f2C = desc->f10;
    d3dDesc.f30 = desc->f14;
    void* pLocal7 = pArg2->p10;
    ((Interface_1433C2850*)pArg1->p68)->vf22(&d3dDesc, pLocal7);
}
