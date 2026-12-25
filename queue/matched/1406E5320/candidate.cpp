// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E5320;
struct Object_1406E5320_1;
struct Object_1406E5320_2;
struct Object_1406E5320_2
{
    char _unk0x00[0x8];
};
struct Object_1406E5320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    Object_1406E5320_2 t70;                 // 0x70
    unsigned char n78;                      // 0x78
};
struct Object_1406E5320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    Object_1406E5320_2 t70;                 // 0x70
    unsigned char n78;                      // 0x78
};

void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* String_14068CC20(void*, void*);   // 0x00000001406E51D0

// 0x00000001406E5320
void* sub_00000001406E5320(Object_1406E5320* pArg1, Object_1406E5320_1* pArg2)
{
    Handle_14068CC20(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    String_14068CC20(&pArg1->n28, &pArg2->n28);
    pArg1->t70 = pArg2->t70;
    pArg1->n78 = pArg2->n78;
    return pArg1;
}
