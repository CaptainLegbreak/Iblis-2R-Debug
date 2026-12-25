// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A6840;
struct Object_1416A6840_1;
struct Object_1416A6840_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_1416A6840
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001416A6840
void* sub_00000001416A6840(Object_1416A6840* pArg1, Object_1416A6840_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    return pArg1;
}
