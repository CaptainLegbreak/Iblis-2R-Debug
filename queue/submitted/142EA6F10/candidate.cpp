// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct DecalManager;
struct Object_14038F8F0;
struct Object_142EA2800;
struct Object_142EA6F10;
struct Object_142EA6F10_1;
struct Object_142EA6F10_2;
struct Object_142EA6F10_3;
struct Object_142EA6F10_4;
struct Object_142EA6F10_5;
struct Object_142EA6F10_6;
struct Object_142EA6F10
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
};
struct Object_142EA6F10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xB7];
    float f228;                         // 0x228
    float f22C;                         // 0x22C
    float f230;                         // 0x230
    float f234;                         // 0x234
    float f238;                         // 0x238
    float f23C;                         // 0x23C
    float f240;                         // 0x240
    int n244;                           // 0x244
    unsigned char n248;                 // 0x248
    unsigned char n249;                 // 0x249
    unsigned char n24A;                 // 0x24A
    unsigned char n24B;                 // 0x24B
    unsigned char n24C;                 // 0x24C
};
struct Object_142EA6F10_2
{
    void* _unk0x00[5];
};
struct Object_142EA6F10_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    unsigned char n4B;                  // 0x4B
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    int n60;                            // 0x60
};
struct Object_142EA6F10_4
{
    void* p00;                          // 0x00
};
struct Object_142EA6F10_5
{
    long long _unk0x00[4];
};
struct Object_142EA6F10_6
{
    int _unk0x00[3];
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014038F8F0(Object_14038F8F0*);   // 0x000000014038F8F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* Alloc(DecalManager*, void*, void*);   // 0x0000000142D4B8F0
void* sub_0000000142E92800(void*);   // 0x0000000142E92800
void* sub_0000000142E9E6A0(void*);   // 0x0000000142E9E6A0
void* sub_0000000142E9E910(void*);   // 0x0000000142E9E910
void* sub_0000000142EA2800(Object_142EA2800*);   // 0x0000000142EA2800

// 0x0000000142EA6F10
bool sub_0000000142EA6F10(void* pArg1, int nArg2, Object_142EA6F10_1* pArg3, Object_142EA6F10_3* pArg4)
{
    Object_142EA6F10 tLocal1;
    sub_0000000142EA2800((Object_142EA2800*)(&tLocal1));
    tLocal1.n00 |= pArg3->n248 != 0;
    tLocal1.n00 |= pArg3->n249 ? 2 : 0;
    tLocal1.n00 |= pArg3->n24A ? 4 : 0;
    tLocal1.n00 |= pArg3->n24B ? 8 : 0;
    tLocal1.n00 |= pArg3->n24C ? 16 : 0;
    tLocal1.n00 |= 64;
    tLocal1.n00 |= 32;
    tLocal1.p08 = c_str(&pArg3->n00);
    tLocal1.p10 = c_str(&pArg3->n170);
    tLocal1.p18 = c_str(&pArg3->nB8);
    void* pLocal2 = sub_000000014038F8F0((Object_14038F8F0*)sub_0000000142B78350());
    Object_142EA6F10_2 tLocal3;
    Alloc((DecalManager*)pLocal2, &tLocal3, &tLocal1);
    Object_142EA6F10_4* pLocal4 = (Object_142EA6F10_4*)sub_0000000142E9E910(sub_0000000142E92800(&tLocal3));
    void* pLocal5 = sub_0000000142E9E6A0(sub_0000000142E92800(&tLocal3));
    pArg4->p20 = pLocal4->p00;
    *(Object_142EA6F10_5*)pArg4 = *(Object_142EA6F10_5*)pLocal5;
    pArg4->f34 = pArg3->f228;
    pArg4->f38 = pArg3->f22C;
    pArg4->f40 = 0.0f;
    pArg4->f3C = 0.0f;
    pArg4->f44 = pArg3->f230;
    pArg4->n48 = pArg3->n248 && pArg4->n00 != 0xFFFF ? 1 : 0;
    pArg4->n49 = pArg3->n249 && pArg4->n08 != 0xFFFF ? 1 : 0;
    pArg4->n4A = pArg3->n24A && pArg4->n10 != 0xFFFF ? 1 : 0;
    pArg4->n4B = pArg3->n24B && pArg4->n14 != 0xFFFF ? 1 : 0;
    pArg4->n4C = pArg3->n24C && pArg4->n18 != 0xFFFF ? 1 : 0;
    float aLocal6[] = { 1.0f, 1.0f, 1.0f };
    *(Object_142EA6F10_6*)(&pArg4->n28) = *(Object_142EA6F10_6*)aLocal6;
    pArg4->f50 = pArg3->f234;
    pArg4->f54 = pArg3->f238;
    pArg4->f58 = pArg3->f23C;
    pArg4->f5C = pArg3->f240;
    pArg4->n60 = pArg3->n244;
    return true;
}
