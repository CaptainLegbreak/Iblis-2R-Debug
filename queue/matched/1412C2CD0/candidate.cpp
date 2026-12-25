// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C2CD0;
struct Object_1412C2CD0_1;
struct Object_1412C2CD0_2;
struct Object_1412C2CD0_1
{
    char _unk0x00[0xC];
};
struct Object_1412C2CD0_2
{
    Object_1412C2CD0_1 t00;                 // 0x00
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x2];
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    float f60;                              // 0x60
    float f64;                              // 0x64
    int n68;                                // 0x68
};
struct Object_1412C2CD0
{
    Object_1412C2CD0_1 t00;                 // 0x00
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    char _unk0x2A[0x2];
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    float f60;                              // 0x60
    float f64;                              // 0x64
    int n68;                                // 0x68
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_000000014101AF80(void*, void*);   // 0x000000014101AF80

// 0x00000001412C2CD0
void* sub_00000001412C2CD0(Object_1412C2CD0* pArg1, Object_1412C2CD0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n10;
    sub_000000014101AF80(pLocal1, &pArg2->n10);
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    pArg1->f2C = pArg2->f2C;
    pArg1->f30 = pArg2->f30;
    pArg1->f34 = pArg2->f34;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140335390(pLocal2, &pArg2->n38);
    pArg1->f60 = pArg2->f60;
    pArg1->f64 = pArg2->f64;
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
