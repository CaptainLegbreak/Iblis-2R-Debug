// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141025160_1;
struct Object_142CC1790;
struct Object_142CC1790_2;
struct Object_142EF6690;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14313F550;
struct Object_14313F550_1;
struct Object_14313F550_2;
struct Object_14313F550_3;
struct Object_14313F550_4;
struct Object_14313F550_5;
struct Object_14313F550_6;
struct Object_14313F550
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_14313F550_1
{
    Object_14313F550_2* p00;            // 0x00
};
struct Object_14313F550_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3D7];
    void* p3E0;                         // 0x3E0
    char _unk0x3E8[0x8];
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0x64];
    unsigned char n45C;                 // 0x45C
    char _unk0x45D[0x3];
    unsigned int n460;                  // 0x460
    char _unk0x464[0x1];
    unsigned char n465;                 // 0x465
};
struct Object_14313F550_3
{
    void* p00;                          // 0x00
};
struct Object_14313F550_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
};
struct Object_14313F550_5
{
    long long _unk0x00[2];
};
struct Object_14313F550_6
{
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_142CC1790_2*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014313F550
void sub_000000014313F550(Object_14313F550_1* pArg1, Object_14313F550* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2->p00;
    void* pLocal2 = &pArg1->p00->n08;
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    Object_14313F550_4 tLocal4;
    void* pLocal3 = sub_0000000141023EC0(pArg3, &tLocal4.n30, ((Object_14313F550_3*)sub_0000000142CC6010(&pArg1->p00->n08))->p00);
    tLocal4.f60 = 0.0f;
    tLocal4.f64 = 0.0f;
    tLocal4.f68 = 0.0f;
    tLocal4.f6C = 1.0f;
    *(Object_14313F550_5*)(&tLocal4.n20) = *(Object_14313F550_5*)(&tLocal4.f60);
    void* pLocal5 = sub_0000000142CC1790((Object_142CC1790*)pLocal3, (Object_142CC1790*)(&tLocal4.n40), (Object_142CC1790_2*)(&tLocal4.n20));
    sub_0000000141025160((Object_141025160_1*)pLocal5, &tLocal4.n50);
    void* pLocal6 = pArg2->p10;
    sub_0000000142F002A0((Object_142F002A0*)pLocal6, (Object_142F002A0_3*)(&tLocal4), 16, 256, 0);
    Object_14313F550_6* pLocal7 = (Object_14313F550_6*)tLocal4.p08;
    pLocal7->f00 = (float)pArg1->p00->n460;
    pLocal7->n04 = pArg1->p00->n45C;
    pLocal7->n08 = pArg1->p00->n465;
    sub_0000000142EF66F0(pLocal1, 19, tLocal4.p00, tLocal4.n10, 16);
    sub_0000000142EF6690((Object_142EF6690*)pLocal1, 10, pArg1->p00->p3F0);
    sub_0000000142EF6690((Object_142EF6690*)pLocal1, 15, pArg1->p00->p3E0);
}
