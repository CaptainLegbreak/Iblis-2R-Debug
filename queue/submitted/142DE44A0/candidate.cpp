// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE44A0;
struct Object_142DE44A0_1;
struct Object_142DE44A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_142DE44A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x0000000142DE44A0
void* sub_0000000142DE44A0(Object_142DE44A0* pArg1, Object_142DE44A0_1* pArg2)
{
    pArg1->n00 = *(int*)sub_0000000140352D60(&pArg2->n00);
    pArg1->n04 = *(int*)sub_0000000140352D60(&pArg2->n04);
    return pArg1;
}
