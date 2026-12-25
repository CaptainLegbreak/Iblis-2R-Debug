// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431D1CC0;
struct Object_1431D1CC0_1;
struct Object_1431D1CC0_2;
struct Object_1431D1CC0_3;
struct Object_1431D1CC0_4;
struct Object_1431D1CC0_5;
struct Object_1431D1CC0_6;
struct Object_1431D1CC0_7;
struct Object_1431D1CC0_8;
struct Object_1431D1CC0_8
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1431D1CC0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431D1CC0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431D1CC0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431D1CC0_4
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x8];
    int n64;                                // 0x64
    char _unk0x68[0x20];
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
    char _unk0x8A[0x2];
    float f8C;                              // 0x8C
    char _unk0x90[0x159];
    unsigned char n1E9;                     // 0x1E9
    char _unk0x1EA[0x6];
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x2D];
    unsigned char n221;                     // 0x221
    char _unk0x222[0xE];
    unsigned char n230;                     // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x47];
    unsigned char n288;                     // 0x288
    unsigned char n289;                     // 0x289
    char _unk0x28A[0x2];
    float f28C;                             // 0x28C
    char _unk0x290[0x8];
    unsigned char n298;                     // 0x298
    unsigned char n299;                     // 0x299
    unsigned char n29A;                     // 0x29A
    unsigned char n29B;                     // 0x29B
    unsigned char n29C;                     // 0x29C
    char _unk0x29D[0x1];
    unsigned char n29E;                     // 0x29E
    char _unk0x29F[0x1];
    float f2A0;                             // 0x2A0
};
struct Object_1431D1CC0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431D1CC0_2
{
    Object_1431D1CC0_3 t00;                 // 0x00
    Object_1431D1CC0_5 t10;                 // 0x10
    Object_1431D1CC0_6 t20;                 // 0x20
    Object_1431D1CC0_7 t30;                 // 0x30
    char _unk0x40[0x10];
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    float f64;                              // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    float f70;                              // 0x70
    char _unk0x74[0x4];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_1431D1CC0_1
{
    void* p00;                              // 0x00
    Object_1431D1CC0_2* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1431D1CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B86F60(void*, void*, int);   // 0x0000000142B86F60
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
float sub_0000000143171DA0(void*);   // 0x0000000143171DA0
void sub_000000014318BF80(void*, void*);   // 0x000000014318BF80
bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0
int sub_00000001431C61F0(void*);   // 0x00000001431C61F0

// 0x00000001431D1CC0
void sub_00000001431D1CC0(Object_1431D1CC0_8** pArg1, void* pArg2, Object_1431D1CC0_4* pArg3, Object_1431D1CC0* pArg4)
{
    int nLocal1 = sub_00000001413A2C50(1, 2);
    void* pLocal2 = pArg4->p10;
    Object_1431D1CC0_1 tLocal3;
    sub_0000000142F002A0(pLocal2, &tLocal3, 296, 256, 0);
    Object_1431D1CC0_2* pLocal4 = tLocal3.p08;
    Object_1431D1CC0_3 tLocal5;
    tLocal5.n00 = sub_00000001431C61F0(pArg3);
    tLocal5.n04 = pArg3->n64;
    tLocal5.n08 = pArg3->n88;
    tLocal5.n0C = sub_00000001431C61A0(pArg3, 0x1000);
    pLocal4->t00 = tLocal5;
    Object_1431D1CC0_5 tLocal6;
    tLocal6.n00 = pArg3->n221;
    tLocal6.n04 = pArg3->n230;
    tLocal6.n08 = pArg3->n240;
    tLocal6.n0C = pArg3->n29C;
    pLocal4->t10 = tLocal6;
    Object_1431D1CC0_6 tLocal7;
    tLocal7.n00 = pArg3->n29A;
    tLocal7.n04 = pArg3->n29B;
    tLocal7.n08 = 0;
    tLocal7.n0C = 0;
    pLocal4->t20 = tLocal7;
    Object_1431D1CC0_7 tLocal8;
    tLocal8.n00 = pArg3->n288;
    tLocal8.n04 = pArg3->n298;
    tLocal8.n08 = pArg3->n299;
    tLocal8.n0C = pArg3->n289;
    pLocal4->t30 = tLocal8;
    if (pArg3->n29E)
        pLocal4->f70 = pArg3->f2A0;
    pLocal4->f50 = pArg3->n1E9 ? 0.001f : 0.0f;
    pLocal4->f54 = pArg3->f28C;
    pLocal4->f58 = pArg3->f8C;
    pLocal4->n5C = sub_0000000142CAAB00(nLocal1);
    pLocal4->n60 = pArg3->n89;
    pLocal4->f64 = sub_0000000143171DA0(pArg3);
    pLocal4->n68 = pArg3->n1F0;
    pLocal4->n7C = (*pArg1)->n48;
    pLocal4->n78 = pArg3->n58;
    Object_1431D1CC0_8* pLocal9 = *pArg1;
    sub_000000014318BF80(pLocal9, pLocal4);
    void* pLocal10 = pArg4->p00;
    sub_0000000142EF66F0(pLocal10, 7, tLocal3.p00, tLocal3.n10, 296);
    void* pLocal11 = pArg4->p00;
    sub_0000000142EF66F0(pLocal11, 21, tLocal3.p00, tLocal3.n10, 296);
    unsigned char* pLocal12 = GetInstance();
    sub_0000000142B86F60(pLocal12, pArg4, nLocal1);
}
