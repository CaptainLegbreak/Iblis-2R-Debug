// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_143E2D210;
struct Object_143E2D210_1;
struct Object_144A28380;
struct Object_143E21F30;
struct Object_143E21F30_1;
struct Object_143E21F30_2;
struct Object_143E21F30_3;
struct Object_143E21F30_4;
struct Object_143E21F30_5;
struct Object_143E21F30
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x7C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x5F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x7];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x117];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x37];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x117];
    unsigned char n3D0;                 // 0x3D0
    char _unk0x3D1[0x117];
    unsigned char n4E8;                 // 0x4E8
    char _unk0x4E9[0x117];
    int n600;                           // 0x600
    int n604;                           // 0x604
    char _unk0x608[0x8];
};
struct Object_143E21F30_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x4A7];
    unsigned char n5A8;                 // 0x5A8
    char _unk0x5A9[0x87];
    unsigned char n630;                 // 0x630
};
struct Object_143E21F30_2
{
    long long _unk0x00[5];
};
struct Object_143E21F30_3
{
    void* _unk0x00[3];
};
struct Object_143E21F30_4
{
    long long _unk0x00[6];
};
struct Object_143E21F30_5
{
    long long _unk0x00[5];
};

extern char g_000000014896AF73[];   // 0x000000014896AF73
extern char g_000000014896AF85[];   // 0x000000014896AF85
extern char g_000000014896AF86[];   // 0x000000014896AF86
extern char g_000000014896AF87[];   // 0x000000014896AF87
extern char g_000000014896AFB1[];   // 0x000000014896AFB1
extern char g_000000014896AFB2[];   // 0x000000014896AFB2
extern char g_000000014896AFB3[];   // 0x000000014896AFB3
extern char g_000000014896AFBB[];   // 0x000000014896AFBB
extern char g_000000014896AFBE[];   // 0x000000014896AFBE
extern char g_000000014896AFBF[];   // 0x000000014896AFBF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_0000000140383FB0_Arg(void*, void*, void*);   // 0x0000000140383FB0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void sub_0000000143E23770(void*, int, void*, void*);   // 0x0000000143E23770
void sub_0000000143E26A80(void*, void*);   // 0x0000000143E26A80
void* sub_0000000143E29B20(void*, void*, void*, void*, void*, void*);   // 0x0000000143E29B20
void* sub_0000000143E2A6C0(void*);   // 0x0000000143E2A6C0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
float sub_0000000143E2CEB0(void*);   // 0x0000000143E2CEB0
float sub_0000000143E2CF40(void*);   // 0x0000000143E2CF40
void sub_0000000143E2D030(void*);   // 0x0000000143E2D030
void sub_0000000143E2D1D0(void*, void*);   // 0x0000000143E2D1D0
void* sub_0000000143E2D210(Object_143E2D210*, Object_143E2D210_1*);   // 0x0000000143E2D210
void sub_0000000143E2D470(void*, void*);   // 0x0000000143E2D470
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A285C0(void*, void*, void*, void*, void*);   // 0x0000000144A285C0

// 0x0000000143E21F30
void sub_0000000143E21F30(Object_143E21F30_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143E21F30 tLocal1;
    tLocal1.n160 = 0;
    unsigned char nLocal2;
    sub_0000000140383FB0_Arg(&tLocal1.n168, g_000000014896AF86, sub_0000000140335370(&nLocal2));
    unsigned char nLocal3;
    sub_00000001403D3C30(&tLocal1.n280, g_000000014896AF87, sub_0000000140335370(&nLocal3));
    unsigned char nLocal4;
    sub_0000000140383FB0_Arg(&tLocal1.n2B8, g_000000014896AFB1, sub_0000000140335370(&nLocal4));
    unsigned char nLocal5;
    sub_0000000140383FB0_Arg(&tLocal1.n3D0, g_000000014896AFB3, sub_0000000140335370(&nLocal5));
    unsigned char nLocal6;
    sub_0000000140383FB0_Arg(&tLocal1.n4E8, g_000000014896AFBB, sub_0000000140335370(&nLocal6));
    tLocal1.n600 = 0;
    tLocal1.n604 = 0;
    sub_0000000143E2D210((Object_143E2D210*)(&pArg1->n100), (Object_143E2D210_1*)(&tLocal1.n160));
    sub_0000000143E2CEB0(&tLocal1.n160);
    unsigned char nLocal7;
    sub_000000014040D760(&tLocal1.nD0, g_000000014896AFBE, sub_0000000140335370(&nLocal7));
    unsigned char nLocal8;
    sub_00000001408FC0C0(&tLocal1.n100, g_000000014896AFBF, sub_0000000140335370(&nLocal8));
    sub_0000000143E2D470(&pArg1->n5A8, &tLocal1.nD0);
    sub_0000000143E2CF40(&tLocal1.nD0);
    sub_0000000143E2D1D0(&pArg1->n630, sub_0000000143E2A6C0(pArg3));
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 0;
    tLocal1.n28 = 0;
    unsigned char nLocal10;
    Object_143E21F30_2 tLocal9;
    sub_00000001403353E0(&tLocal9, (void const*)"Content-Type: application/json", (unsigned long long)sub_0000000140335370(&nLocal10));
    sub_00000001403363A0((Object_1403363A0*)(&tLocal1.nA8), &tLocal9);
    FreeBuffer(*(Buffer*)(&tLocal9));
    Object_143E21F30_3 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_0000000143E23770;
    Object_143E21F30_4 tLocal15;
    sub_0000000143E26A80(&tLocal15, sub_0000000143E29B20(pLocal11, &pLocal14, &pLocal13, g_000000014896AF73, g_000000014896AF85, g_000000014896AFB2));
    int nLocal17;
    Object_143E21F30_5 tLocal16;
    sub_00000001403353E0(&tLocal16, (void const*)"{}", (unsigned long long)sub_0000000140335370(&nLocal17));
    pArg1->nF8 = sub_0000000144A285C0(pArg2, &tLocal16, &tLocal1, &pArg1->n70, &tLocal15);
    FreeBuffer(*(Buffer*)(&tLocal16));
    sub_0000000143E2CCA0(&tLocal15);
    sub_0000000143E2D030(&tLocal1);
}
