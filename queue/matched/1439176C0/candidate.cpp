// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_1439176C0;
struct Object_1439176C0_1;
struct Object_1439176C0_2;
struct Object_1439176C0_3;
struct Object_1439176C0_3
{
    char _unk0x00[0x20];
};
struct Object_1439176C0_2
{
    char _unk0x00[0x20];
};
struct Object_1439176C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    Object_1439176C0_2 t58;                 // 0x58
    Object_1439176C0_3 t78;                 // 0x78
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_1439176C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    Object_1439176C0_2 t58;                 // 0x58
    Object_1439176C0_3 t78;                 // 0x78
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};

void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0

// 0x00000001439176C0
void* sub_00000001439176C0(Object_1439176C0* pArg1, Object_1439176C0_1* pArg2)
{
    sub_00000001408858D0((Object_140883B40*)(&pArg1->n00), &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    pArg1->n40 = pArg2->n40;
    pArg1->p48 = pArg2->p48;
    pArg1->p50 = pArg2->p50;
    pArg1->t58 = pArg2->t58;
    pArg1->t78 = pArg2->t78;
    pArg1->n98 = pArg2->n98;
    pArg1->n9C = pArg2->n9C;
    return pArg1;
}
