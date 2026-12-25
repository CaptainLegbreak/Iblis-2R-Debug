// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145794D70;
struct Object_145794D70_1;
struct Object_145794D70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_145794D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001457947C0(void*, void*);   // 0x00000001457947C0

// 0x0000000145794D70
void* sub_0000000145794D70(Object_145794D70* pArg1, Object_145794D70_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    void* pLocal1 = &pArg1->n18;
    sub_00000001457947C0(pLocal1, &pArg2->n18);
    return pArg1;
}
