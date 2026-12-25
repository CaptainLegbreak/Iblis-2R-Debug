// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1BE00;
struct Object_140A1BE00_1;
struct Object_140A1BE00_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1BE00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};

void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430
void* sub_0000000140A1BD80(void*, void*);   // 0x0000000140A1BD80

// 0x0000000140A1BE00
void* sub_0000000140A1BE00(Object_140A1BE00* pArg1, Object_140A1BE00_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    sub_0000000140A1BD80(&pArg1->n18, &pArg2->n18);
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    sub_0000000140A1B430(&pArg1->n90, &pArg2->n90);
    return pArg1;
}
