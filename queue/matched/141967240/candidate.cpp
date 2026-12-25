// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141967240;
struct Object_141967240_1;
struct Object_141967240_2;
struct Object_141967240_2
{
    char _unk0x00[0x28];
};
struct Object_141967240_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_141967240_2 t08;                 // 0x08
    unsigned char n30;                      // 0x30
};
struct Object_141967240
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_141967240_2 t08;                 // 0x08
    unsigned char n30;                      // 0x30
};

void* sub_0000000140490630(void*, void*);   // 0x0000000140490630

// 0x0000000141967240
void* sub_0000000141967240(Object_141967240* pArg1, Object_141967240_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n30;
    sub_0000000140490630(pLocal1, &pArg2->n30);
    return pArg1;
}
