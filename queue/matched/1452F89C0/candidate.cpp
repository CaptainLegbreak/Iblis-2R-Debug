// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F89C0;
struct Object_1452F89C0_1;
struct Object_1452F89C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                      // 0x60
};
struct Object_1452F89C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0

// 0x00000001452F89C0
void* sub_00000001452F89C0(Object_1452F89C0* pArg1, Object_1452F89C0_1* pArg2)
{
    Object_1452F89C0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000145167DB0(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n60;
    sub_0000000140335390(pLocal3, &pArg2->n60);
    return pArg1;
}
