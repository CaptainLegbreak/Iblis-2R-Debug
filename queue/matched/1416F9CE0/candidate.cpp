// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9CE0;
struct Object_1416F9CE0_1;
struct Object_1416F9CE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1416F9CE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_00000001416F9460(void*, void*);   // 0x00000001416F9460

// 0x00000001416F9CE0
void* sub_00000001416F9CE0(Object_1416F9CE0* pArg1, Object_1416F9CE0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_00000001416F9460(pLocal1, &pArg2->n08);
    return pArg1;
}
