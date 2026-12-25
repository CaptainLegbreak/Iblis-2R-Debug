// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419674D0;
struct Object_1419674D0_1;
struct Object_1419674D0_2;
struct Object_1419674D0_2
{
    char _unk0x00[0x28];
};
struct Object_1419674D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1419674D0_2 t08;                 // 0x08
    unsigned char n30;                      // 0x30
};
struct Object_1419674D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1419674D0_2 t08;                 // 0x08
    unsigned char n30;                      // 0x30
};

void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80

// 0x00000001419674D0
void* sub_00000001419674D0(Object_1419674D0* pArg1, Object_1419674D0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->t08 = pArg2->t08;
    sub_0000000140490D80(&pArg1->n30, &pArg2->n30);
    return pArg1;
}
