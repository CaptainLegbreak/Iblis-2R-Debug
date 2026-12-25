// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141065840;
struct Object_141065840_1;
struct Object_141065840_2;
struct Object_141065840_2
{
    char _unk0x00[0x10];
};
struct Object_141065840_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141065840_2 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};
struct Object_141065840
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141065840_2 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void* sub_00000001406E3BC0(void*, void*);   // 0x00000001406E3BC0
void* sub_00000001410623E0(void*, void*);   // 0x00000001410623E0
void* sub_0000000141062680(void*, void*);   // 0x0000000141062680
void* sub_0000000141062E00(void*, void*);   // 0x0000000141062E00

// 0x0000000141065840
void* sub_0000000141065840(Object_141065840* pArg1, Object_141065840_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141062680(pLocal1, &pArg2->n08);
    pArg1->t10 = pArg2->t10;
    void* pLocal2 = &pArg1->n20;
    sub_0000000141062E00(pLocal2, &pArg2->n20);
    void* pLocal3 = &pArg1->n30;
    sub_00000001406E3BC0(pLocal3, &pArg2->n30);
    void* pLocal4 = &pArg1->n38;
    sub_00000001410623E0(pLocal4, &pArg2->n38);
    return pArg1;
}
