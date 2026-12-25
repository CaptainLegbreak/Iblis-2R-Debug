// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D1990;
struct Object_1431D1990_1;
struct Object_1431D1990_2;
struct Object_1431D1990_3;
struct Object_1431D1990_4;
struct Object_1431D1990_5;
struct Object_1431D1990_5
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1431D1990_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431D1990_3
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x2D];
    unsigned char n89;                      // 0x89
    char _unk0x8A[0x6];
    float f90;                              // 0x90
    char _unk0x94[0x155];
    unsigned char n1E9;                     // 0x1E9
    char _unk0x1EA[0x37];
    unsigned char n221;                     // 0x221
    char _unk0x222[0xE];
    unsigned char n230;                     // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x4B];
    float f28C;                             // 0x28C
    char _unk0x290[0xA];
    unsigned char n29A;                     // 0x29A
    unsigned char n29B;                     // 0x29B
    unsigned char n29C;                     // 0x29C
};
struct Object_1431D1990_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1431D1990_4 t10;                 // 0x10
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x28];
    float f50;                              // 0x50
    float f54;                              // 0x54
    char _unk0x58[0x8];
    int n60;                                // 0x60
    float f64;                              // 0x64
    char _unk0x68[0x4];
    float f6C;                              // 0x6C
    char _unk0x70[0x8];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_1431D1990_1
{
    void* p00;                              // 0x00
    Object_1431D1990_2* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1431D1990
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
float sub_0000000143171DA0(void*);   // 0x0000000143171DA0
void sub_000000014318BF80(void*, void*);   // 0x000000014318BF80
int sub_00000001431C61F0(void*);   // 0x00000001431C61F0

// 0x00000001431D1990
void sub_00000001431D1990(Object_1431D1990_5** pArg1, void* pArg2, Object_1431D1990_3* pArg3, Object_1431D1990* pArg4)
{
    void* pLocal1 = pArg4->p10;
    Object_1431D1990_1 tLocal2;
    sub_0000000142F002A0(pLocal1, &tLocal2, 296, 256, 0);
    Object_1431D1990_2* pLocal3 = tLocal2.p08;
    pLocal3->n00 = sub_00000001431C61F0(pArg3);
    pLocal3->n08 = 0;
    Object_1431D1990_4 tLocal4;
    tLocal4.n00 = pArg3->n221;
    tLocal4.n04 = pArg3->n230;
    tLocal4.n08 = pArg3->n240;
    tLocal4.n0C = pArg3->n29C;
    pLocal3->t10 = tLocal4;
    pLocal3->n20 = pArg3->n29A;
    pLocal3->n24 = pArg3->n29B;
    pLocal3->f50 = pArg3->n1E9 ? 0.001f : 0.0f;
    pLocal3->f54 = pArg3->f28C;
    pLocal3->n60 = pArg3->n89;
    pLocal3->f64 = sub_0000000143171DA0(pArg3);
    pLocal3->f6C = pArg3->f90;
    pLocal3->n7C = (*pArg1)->n48;
    pLocal3->n78 = pArg3->n58;
    Object_1431D1990_5* pLocal5 = *pArg1;
    sub_000000014318BF80(pLocal5, pLocal3);
    void* pLocal6 = pArg4->p00;
    sub_0000000142EF66F0(pLocal6, 7, tLocal2.p00, tLocal2.n10, 296);
    void* pLocal7 = pArg4->p00;
    sub_0000000142EF66F0(pLocal7, 21, tLocal2.p00, tLocal2.n10, 296);
}
