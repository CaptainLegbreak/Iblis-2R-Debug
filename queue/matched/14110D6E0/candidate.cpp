// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D6E0;
struct Object_14110D6E0_1;
struct Object_14110D6E0_2;
struct Object_14110D6E0_2
{
    char _unk0x00[0x10];
};
struct Object_14110D6E0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_14110D6E0_2 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};
struct Object_14110D6E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    Object_14110D6E0_2 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};

void* sub_000000014110C400(void*, void*);   // 0x000000014110C400
void sub_000000014110C710(void*, void*);   // 0x000000014110C710
void* sub_000000014110D5B0(void*, void*);   // 0x000000014110D5B0

// 0x000000014110D6E0
void* sub_000000014110D6E0(Object_14110D6E0* pArg1, Object_14110D6E0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_000000014110D5B0(&pArg1->n08, &pArg2->n08);
    pArg1->t20 = pArg2->t20;
    pArg1->f30 = pArg2->f30;
    pArg1->n34 = pArg2->n34;
    sub_000000014110C710(&pArg1->n38, &pArg2->n38);
    sub_000000014110C400(&pArg1->n100, &pArg2->n100);
    return pArg1;
}
