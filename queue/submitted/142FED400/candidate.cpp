// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FED400;
struct Object_142FED400_1;
struct Object_142FED400_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    float f48;                              // 0x48
};
struct Object_142FED400
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    float f48;                              // 0x48
};

void* sub_0000000142FED1C0(void*, void*);   // 0x0000000142FED1C0
// iblis: differs its result is used here

// 0x0000000142FED400
void* sub_0000000142FED400(Object_142FED400* pArg1, Object_142FED400_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_0000000142FED1C0(&pArg1->n10, &pArg2->n10);
    pArg1->f48 = pArg2->f48;
    return pArg1;
}
