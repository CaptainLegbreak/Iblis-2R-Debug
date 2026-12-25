// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA8A20;
struct Object_140DA8A20_1;
struct Object_140DA8B10;
struct Object_140DA8B10_1;
struct Object_140DA8B10_2;
struct Object_140DA8B10_2
{
    char _unk0x00[0x3D];
};
struct Object_140DA8B10_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1];
    short n1A;                              // 0x1A
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    Object_140DA8B10_2 t110;                // 0x110
    char _unk0x14D[0x3];
    void* p150;                             // 0x150
    unsigned char n158;                     // 0x158
};
struct Object_140DA8B10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1];
    short n1A;                              // 0x1A
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    Object_140DA8B10_2 t110;                // 0x110
    char _unk0x14D[0x3];
    void* p150;                             // 0x150
    unsigned char n158;                     // 0x158
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* sub_0000000140DA8870(void*, void*);   // 0x0000000140DA8870
void* sub_0000000140DA8A20(Object_140DA8A20*, Object_140DA8A20_1*);   // 0x0000000140DA8A20

// 0x0000000140DA8B10
void* sub_0000000140DA8B10(Object_140DA8B10* pArg1, Object_140DA8B10_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->n1A = pArg2->n1A;
    pArg1->p20 = pArg2->p20;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140335390(pLocal1, &pArg2->n38);
    Object_140DA8A20* pLocal2 = (Object_140DA8A20*)(&pArg1->n60);
    sub_0000000140DA8A20(pLocal2, (Object_140DA8A20_1*)(&pArg2->n60));
    void* pLocal3 = &pArg1->nF8;
    sub_0000000140DA8870(pLocal3, &pArg2->nF8);
    pArg1->t110 = pArg2->t110;
    pArg1->p150 = pArg2->p150;
    void* pLocal4 = &pArg1->n158;
    sub_00000001403B5EB0(pLocal4, &pArg2->n158);
    return pArg1;
}
