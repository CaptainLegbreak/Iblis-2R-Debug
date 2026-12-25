// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B1F10;
struct Object_1431B1F10_1;
struct Object_1431B1F10_2;
struct Object_1431B1F10_3;
struct Object_1431B1F10_4;
struct Object_1431B1F10_5;
struct Object_1431B1F10_6;
struct Object_1431B1F10_7;
struct Object_1431B1F10_8;
struct Object_1431B1F10_9;
struct Object_1431B1F10_9
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1431B1F10_8
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1431B1F10_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431B1F10_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431B1F10_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431B1F10_4
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x8];
    int n64;                                // 0x64
    char _unk0x68[0x21];
    unsigned char n89;                      // 0x89
    char _unk0x8A[0x2];
    float f8C;                              // 0x8C
    char _unk0x90[0x159];
    unsigned char n1E9;                     // 0x1E9
    char _unk0x1EA[0x6];
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x64];
    unsigned char n258;                     // 0x258
    unsigned char n259;                     // 0x259
    char _unk0x25A[0xE];
    unsigned char n268;                     // 0x268
    unsigned char n269;                     // 0x269
    char _unk0x26A[0x2];
    float f26C;                             // 0x26C
    char _unk0x270[0x10];
    unsigned char n280;                     // 0x280
    unsigned char n281;                     // 0x281
    unsigned char n282;                     // 0x282
    unsigned char n283;                     // 0x283
    unsigned char n284;                     // 0x284
};
struct Object_1431B1F10_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431B1F10_2
{
    Object_1431B1F10_3 t00;                 // 0x00
    Object_1431B1F10_5 t10;                 // 0x10
    Object_1431B1F10_6 t20;                 // 0x20
    Object_1431B1F10_7 t30;                 // 0x30
    char _unk0x40[0x10];
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    float f64;                              // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0xC];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0x8];
    long long n88;                          // 0x88
};
struct Object_1431B1F10_1
{
    void* p00;                              // 0x00
    Object_1431B1F10_2* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1431B1F10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
void* sub_0000000141DFC1E0(void*);   // 0x0000000141DFC1E0
void* sub_0000000141DFC200(void*);   // 0x0000000141DFC200
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B86F60(void*, void*, int);   // 0x0000000142B86F60
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
float sub_0000000143171DA0(void*);   // 0x0000000143171DA0
void sub_000000014318BF80(void*, void*);   // 0x000000014318BF80
int sub_00000001431A7500(void*);   // 0x00000001431A7500

// 0x00000001431B1F10
void sub_00000001431B1F10(Object_1431B1F10_9** pArg1, void* pArg2, Object_1431B1F10_4* pArg3, Object_1431B1F10* pArg4)
{
    int nLocal1 = sub_00000001413A2C50(1, 2);
    void* pLocal2 = pArg4->p10;
    Object_1431B1F10_1 tLocal3;
    sub_0000000142F002A0(pLocal2, &tLocal3, 296, 256, 0);
    Object_1431B1F10_2* pLocal4 = tLocal3.p08;
    Object_1431B1F10_3 tLocal5;
    tLocal5.n00 = sub_00000001431A7500(pArg3);
    tLocal5.n04 = pArg3->n64;
    tLocal5.n08 = 0;
    tLocal5.n0C = 0;
    pLocal4->t00 = tLocal5;
    Object_1431B1F10_5 tLocal6;
    tLocal6.n00 = pArg3->n258;
    tLocal6.n04 = pArg3->n268;
    tLocal6.n08 = 0;
    tLocal6.n0C = 0;
    pLocal4->t10 = tLocal6;
    Object_1431B1F10_6 tLocal7;
    tLocal7.n00 = pArg3->n259;
    tLocal7.n04 = pArg3->n269;
    tLocal7.n08 = 0;
    tLocal7.n0C = 0;
    pLocal4->t20 = tLocal7;
    Object_1431B1F10_7 tLocal8;
    tLocal8.n00 = pArg3->n280;
    tLocal8.n04 = pArg3->n281;
    tLocal8.n08 = pArg3->n282;
    tLocal8.n0C = pArg3->n283;
    pLocal4->t30 = tLocal8;
    Object_1431B1F10_8 tLocal9;
    tLocal9.f00 = *(float*)sub_0000000141DFC1E0(&pArg3->n284);
    tLocal9.f04 = *(float*)sub_0000000141DFC200(&pArg3->n284);
    pLocal4->n88 = *(long long*)&tLocal9;
    pLocal4->f50 = pArg3->n1E9 ? 0.001f : 0.0f;
    pLocal4->f54 = pArg3->f26C;
    pLocal4->n5C = sub_0000000142CAAB00(nLocal1);
    pLocal4->n60 = pArg3->n89;
    pLocal4->f58 = pArg3->f8C;
    pLocal4->f64 = sub_0000000143171DA0(pArg3);
    pLocal4->n68 = pArg3->n1F0;
    pLocal4->n78 = pArg3->n58;
    pLocal4->n7C = (*pArg1)->n48;
    Object_1431B1F10_9* pLocal10 = *pArg1;
    sub_000000014318BF80(pLocal10, pLocal4);
    void* pLocal11 = pArg4->p00;
    sub_0000000142EF66F0(pLocal11, 7, tLocal3.p00, tLocal3.n10, 296);
    void* pLocal12 = pArg4->p00;
    sub_0000000142EF66F0(pLocal12, 21, tLocal3.p00, tLocal3.n10, 296);
    unsigned char* pLocal13 = GetInstance();
    sub_0000000142B86F60(pLocal13, pArg4, nLocal1);
}
