// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BBBE0;
struct Object_1431BBBE0_1;
struct Object_1431BBBE0_2;
struct Object_1431BBBE0_3;
struct Object_1431BBBE0_4;
struct Object_1431BBBE0_5;
struct Object_1431BBBE0_6;
struct Object_1431BBBE0_6
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1431BBBE0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431BBBE0_4
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x8];
    int n64;                                // 0x64
    char _unk0x68[0x188];
    int n1F0;                               // 0x1F0
    char _unk0x1F4[0x3C];
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    unsigned char n232;                     // 0x232
    char _unk0x233[0x1];
    float f234;                             // 0x234
    unsigned char n238;                     // 0x238
    char _unk0x239[0x3];
    float f23C;                             // 0x23C
};
struct Object_1431BBBE0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431BBBE0_2
{
    Object_1431BBBE0_3 t00;                 // 0x00
    char _unk0x10[0x20];
    Object_1431BBBE0_5 t30;                 // 0x30
    char _unk0x40[0x14];
    float f54;                              // 0x54
    char _unk0x58[0x4];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    float f64;                              // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    float f70;                              // 0x70
    char _unk0x74[0x4];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_1431BBBE0_1
{
    void* p00;                              // 0x00
    Object_1431BBBE0_2* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1431BBBE0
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
bool sub_00000001431B5660(void*, unsigned short);   // 0x00000001431B5660

// 0x00000001431BBBE0
void sub_00000001431BBBE0(Object_1431BBBE0_6** pArg1, void* pArg2, Object_1431BBBE0_4* pArg3, Object_1431BBBE0* pArg4)
{
    int nLocal1 = sub_00000001413A2C50(1, 2);
    void* pLocal2 = pArg4->p10;
    Object_1431BBBE0_1 tLocal3;
    sub_0000000142F002A0(pLocal2, &tLocal3, 296, 256, 0);
    Object_1431BBBE0_2* pLocal4 = tLocal3.p08;
    Object_1431BBBE0_3 tLocal5;
    tLocal5.n00 = 0;
    tLocal5.n04 = pArg3->n64;
    tLocal5.n08 = 0;
    tLocal5.n0C = sub_00000001431B5660(pArg3, 64);
    pLocal4->t00 = tLocal5;
    Object_1431BBBE0_5 tLocal6;
    tLocal6.n00 = pArg3->n230;
    tLocal6.n04 = pArg3->n231;
    tLocal6.n08 = pArg3->n232;
    tLocal6.n0C = 0;
    pLocal4->t30 = tLocal6;
    pLocal4->f54 = pArg3->f234;
    pLocal4->n5C = sub_0000000142CAAB00(nLocal1);
    pLocal4->f64 = sub_0000000143171DA0(pArg3);
    pLocal4->n68 = pArg3->n1F0;
    pLocal4->n78 = pArg3->n58;
    pLocal4->n7C = (*pArg1)->n48;
    if (pArg3->n238)
        pLocal4->f70 = pArg3->f23C;
    Object_1431BBBE0_6* pLocal7 = *pArg1;
    sub_000000014318BF80(pLocal7, pLocal4);
    void* pLocal8 = pArg4->p00;
    sub_0000000142EF66F0(pLocal8, 7, tLocal3.p00, tLocal3.n10, 296);
    void* pLocal9 = pArg4->p00;
    sub_0000000142EF66F0(pLocal9, 21, tLocal3.p00, tLocal3.n10, 296);
    unsigned char* pLocal10 = GetInstance();
    sub_0000000142B86F60(pLocal10, pArg4, nLocal1);
}
