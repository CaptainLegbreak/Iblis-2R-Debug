// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CABD0;
struct Object_1432CABD0_1;
struct Object_1432CABD0_2;
struct Object_1432CABD0_2
{
    char _unk0x00[0x1B8];
};
struct Object_1432CABD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    Object_1432CABD0_2 t10;                 // 0x10
    unsigned char n1C8;                     // 0x1C8
};
struct Object_1432CABD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    Object_1432CABD0_2 t10;                 // 0x10
    unsigned char n1C8;                     // 0x1C8
};

void* sub_00000001432CAA50(void*, void*);   // 0x00000001432CAA50

// 0x00000001432CABD0
void* sub_00000001432CABD0(Object_1432CABD0* pArg1, Object_1432CABD0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    pArg1->t10 = pArg2->t10;
    sub_00000001432CAA50(&pArg1->n1C8, &pArg2->n1C8);
    return pArg1;
}
